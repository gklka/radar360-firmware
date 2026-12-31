// Radar360 one-shot backup firmware.
//
// Uploaded through the stock firmware's POST /api/ota, it lands in the *other* OTA slot,
// so the stock app stays intact in its own slot. It only reads flash and serves it over HTTP:
//
//   GET  /             info (JSON): partitions, app descriptors and SHA-256 of both slots, NVS keys
//   GET  /flash.bin    full flash dump (?start=&len= for a range, ?raw=1 to skip the boot snapshot)
//   GET  /sha256       SHA-256 of the same bytes /flash.bin would send (same query args)
//   GET  /app.bin      the stock app image, exactly as an OTA .bin (?label=ota_0|ota_1 to choose)
//   GET  /log          recent log lines
//   POST /rollback     reboot into the stock firmware
//
// It never marks itself valid. With the stock bootloader's app rollback, any reset (crash,
// power cut, watchdog) brings the stock firmware back. It also goes back on its own after
// 10 idle minutes or 45 minutes in total.

#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <sys/param.h>

#include "esp_app_desc.h"
#include "esp_chip_info.h"
#include "esp_event.h"
#include "esp_flash.h"
#include "esp_http_server.h"
#include "esp_image_format.h"
#include "esp_log.h"
#include "esp_mac.h"
#include "esp_netif.h"
#include "esp_ota_ops.h"
#include "esp_partition.h"
#include "esp_system.h"
#include "esp_timer.h"
#include "esp_wifi.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "mbedtls/sha256.h"
#include "nvs.h"
#include "nvs_flash.h"
#include "driver/gpio.h"
#include "driver/spi_master.h"
#include "esp_lcd_panel_io.h"

#if __has_include("wifi_secret.h")
#include "wifi_secret.h"
#endif

static const char *TAG = "backup";

// nvs + otadata + phy_init in the stock layout. Copied to RAM before anything can write there,
// and laid over the live flash in /flash.bin, so the dump has the pristine contents.
#define SNAP_START 0x9000u
#define SNAP_END 0x11000u
static uint8_t *s_snap;

#define AP_SSID "radar-backup"
#define AP_PASS "radar360backup"

#define IDLE_LIMIT_US (10LL * 60 * 1000000)
#define TOTAL_LIMIT_US (45LL * 60 * 1000000)
static volatile int64_t s_last_req_us;

static char s_ssid[33], s_pass[65];
static const char *s_wifi_src = "none";
static char s_nvs_keys[3072];
static char s_ip[16] = "";

// ---------- status screen (solid colours) ----------
// Pins from github.com/scottbambrick/esphome-geekmagic-radar-360; GC9B72-compatible init.
#define PIN_CLK 12
#define PIN_MOSI 11
#define PIN_DC 13
#define PIN_RST 8
#define PIN_BL 5  // active low
static esp_lcd_panel_io_handle_t s_lcd;

static const uint8_t LCD_INIT[] = {
    // len, cmd, data...
    0, 0xFE, 0, 0xEF, 1, 0x80, 0x19, 1, 0x82, 0x09, 1, 0x83, 0x03, 1, 0x88, 0x00, 1, 0x89, 0x38, 1, 0x8A, 0x40,
    1, 0x8B, 0x0A, 1, 0x8C, 0x00, 1, 0x81, 0xFF, 1, 0x84, 0xFF, 1, 0x85, 0xFF, 1, 0x86, 0xFF, 1, 0x87, 0xFF,
    1, 0x8E, 0xFF, 1, 0x8F, 0xFF, 1, 0x98, 0x3E, 1, 0x99, 0x3E, 1, 0x7D, 0x72,
    10, 0x70, 0x02, 0x03, 0x03, 0x06, 0x03, 0x03, 0x09, 0x07, 0x09, 0x03,
    4, 0x90, 0x06, 0x06, 0x01, 0x01, 3, 0x93, 0x02, 0xFF, 0x00, 1, 0xCB, 0x02, 2, 0xFB, 0x00, 0x00, 1, 0xF6, 0xC0,
    7, 0x6C, 0x00, 0x00, 0x22, 0x00, 0xCC, 0x04, 0x58, 2, 0xAA, 0x0B, 0x00, 1, 0xEC, 0x07, 1, 0xF9, 0x40,
    2, 0xEB, 0x01, 0x67, 6, 0x74, 0x01, 0x60, 0x00, 0x00, 0x00, 0x00, 3, 0xB5, 0x14, 0x14, 0x14,
    32, 0x6E, 0x0B, 0x0B, 0x09, 0x09, 0x13, 0x13, 0x11, 0x11, 0x16, 0x15, 0x01, 0x04, 0x00, 0x0D, 0x1D, 0x00, 0x00,
    0x1D, 0x0D, 0x00, 0x04, 0x08, 0x15, 0x16, 0x12, 0x12, 0x14, 0x14, 0x0A, 0x0A, 0x0C, 0x0C,
    4, 0x60, 0x38, 0x1C, 0x13, 0x56, 4, 0x61, 0xF8, 0x0A, 0x13, 0x56, 4, 0x62, 0xF8, 0x0B, 0x13, 0x56,
    4, 0x63, 0x38, 0x1C, 0x13, 0x56, 6, 0x64, 0x38, 0x20, 0x72, 0xF8, 0x13, 0x56, 6, 0x65, 0x78, 0x1A, 0x70, 0x0B, 0x56, 0x13,
    6, 0x66, 0x38, 0x24, 0x72, 0xFC, 0x13, 0x56, 7, 0x68, 0xB3, 0x08, 0x0E, 0x08, 0x0E, 0x0A, 0x0A,
    7, 0x69, 0xB3, 0x08, 0x0E, 0x08, 0x0E, 0x0A, 0x0A, 2, 0x6A, 0x00, 0x00, 1, 0x3A, 0x05, 2, 0x7C, 0xB6, 0x29,
    1, 0xAC, 0x40, 1, 0xC3, 0x1A, 1, 0xC4, 0x24, 1, 0xC9, 0x2F, 6, 0xF0, 0x11, 0x17, 0x08, 0x06, 0x05, 0x38,
    6, 0xF1, 0x4D, 0x72, 0x72, 0x2D, 0x34, 0x8F, 6, 0xF2, 0x11, 0x17, 0x08, 0x06, 0x05, 0x38,
    6, 0xF3, 0x4D, 0x72, 0x72, 0x2D, 0x34, 0x8F, 1, 0xB4, 0x0A, 1, 0x35, 0x00, 0, 0xFE, 0, 0xEE, 1, 0x36, 0x00,
};

static void lcd_fill(uint16_t rgb565)
{
    if (!s_lcd) return;
    static uint16_t line[360 * 20];
    uint16_t be = (uint16_t)((rgb565 >> 8) | (rgb565 << 8));
    for (int i = 0; i < 360 * 20; i++) line[i] = be;
    esp_lcd_panel_io_tx_param(s_lcd, 0x2A, (uint8_t[]){0, 0, 0x01, 0x67}, 4);
    esp_lcd_panel_io_tx_param(s_lcd, 0x2B, (uint8_t[]){0, 0, 0x01, 0x67}, 4);
    for (int y = 0; y < 360; y += 20)
        esp_lcd_panel_io_tx_color(s_lcd, y ? 0x3C : 0x2C, line, sizeof(line));
}

static void lcd_init(void)
{
    gpio_config_t o = {.pin_bit_mask = (1ULL << PIN_RST) | (1ULL << PIN_BL), .mode = GPIO_MODE_OUTPUT};
    gpio_config(&o);
    gpio_set_level(PIN_BL, 1);
    spi_bus_config_t bus = {.sclk_io_num = PIN_CLK, .mosi_io_num = PIN_MOSI, .miso_io_num = -1,
                            .quadwp_io_num = -1, .quadhd_io_num = -1, .max_transfer_sz = 360 * 20 * 2 + 16};
    if (spi_bus_initialize(SPI2_HOST, &bus, SPI_DMA_CH_AUTO) != ESP_OK) return;
    esp_lcd_panel_io_spi_config_t io = {.dc_gpio_num = PIN_DC, .cs_gpio_num = -1, .pclk_hz = 20 * 1000 * 1000,
                                        .lcd_cmd_bits = 8, .lcd_param_bits = 8, .spi_mode = 0, .trans_queue_depth = 4};
    if (esp_lcd_new_panel_io_spi((esp_lcd_spi_bus_handle_t)SPI2_HOST, &io, &s_lcd) != ESP_OK) { s_lcd = NULL; return; }
    gpio_set_level(PIN_RST, 0);
    vTaskDelay(pdMS_TO_TICKS(20));
    gpio_set_level(PIN_RST, 1);
    vTaskDelay(pdMS_TO_TICKS(120));
    for (size_t i = 0; i < sizeof(LCD_INIT);) {
        uint8_t n = LCD_INIT[i], cmd = LCD_INIT[i + 1];
        esp_lcd_panel_io_tx_param(s_lcd, cmd, n ? &LCD_INIT[i + 2] : NULL, n);
        i += 2 + n;
    }
    esp_lcd_panel_io_tx_param(s_lcd, 0x11, NULL, 0);  // sleep out
    vTaskDelay(pdMS_TO_TICKS(120));
    esp_lcd_panel_io_tx_param(s_lcd, 0x29, NULL, 0);  // display on
    gpio_set_level(PIN_BL, 0);                        // backlight on
}

#define COL_BOOT 0x001F   // blue: starting
#define COL_AP 0xFC00     // orange: no Wi-Fi, access point only
#define COL_OK 0x07E0     // green: on Wi-Fi, ready
#define COL_BUSY 0x781F   // purple: sending data
#define COL_BYE 0x0000    // black: returning to stock
static volatile uint16_t s_colour = COL_BOOT, s_shown = 1;

static void screen_task(void *arg)
{
    for (;;) {
        bool busy = esp_timer_get_time() - s_last_req_us < 2000000 && s_colour == COL_OK;
        if (s_colour == COL_BOOT && esp_timer_get_time() > 40000000) s_colour = COL_AP;
        uint16_t c = busy ? COL_BUSY : s_colour;
        if (c != s_shown) { lcd_fill(c); s_shown = c; }
        vTaskDelay(pdMS_TO_TICKS(500));
    }
}

// ---------- log ring ----------
#define LOG_RING 8192
static char s_log[LOG_RING];
static size_t s_log_pos;
static bool s_log_wrapped;
static portMUX_TYPE s_log_mux = portMUX_INITIALIZER_UNLOCKED;
static vprintf_like_t s_prev_vprintf;

static int log_vprintf(const char *fmt, va_list ap)
{
    char line[256];
    va_list ap2;
    va_copy(ap2, ap);
    int n = vsnprintf(line, sizeof(line), fmt, ap2);
    va_end(ap2);
    if (n > 0) {
        n = MIN(n, (int)sizeof(line) - 1);
        portENTER_CRITICAL(&s_log_mux);
        for (int i = 0; i < n; i++) {
            s_log[s_log_pos++] = line[i];
            if (s_log_pos == LOG_RING) { s_log_pos = 0; s_log_wrapped = true; }
        }
        portEXIT_CRITICAL(&s_log_mux);
    }
    return s_prev_vprintf(fmt, ap);
}

// ---------- going back to stock ----------
static const esp_partition_t *stock_partition(void)
{
    return esp_ota_get_next_update_partition(NULL);  // the app slot we are not running from
}

static void go_back_to_stock(const char *why)
{
    ESP_LOGW(TAG, "returning to stock firmware: %s", why);
    s_colour = COL_BYE;
    lcd_fill(COL_BYE);
    vTaskDelay(pdMS_TO_TICKS(300));
    esp_ota_img_states_t st;
    if (esp_ota_get_state_partition(esp_ota_get_running_partition(), &st) == ESP_OK &&
        st == ESP_OTA_IMG_PENDING_VERIFY) {
        esp_ota_mark_app_invalid_rollback_and_reboot();  // does not return on success
    }
    const esp_partition_t *stock = stock_partition();
    if (stock && esp_ota_set_boot_partition(stock) == ESP_OK) esp_restart();
    ESP_LOGE(TAG, "could not select the stock slot; restarting anyway");
    esp_restart();
}

static void rollback_task(void *arg)
{
    vTaskDelay(pdMS_TO_TICKS(1000));
    go_back_to_stock((const char *)arg);
}

static void watchdog_cb(void *arg)
{
    static bool fired;
    int64_t now = esp_timer_get_time();
    const char *why = now - s_last_req_us > IDLE_LIMIT_US ? "idle timeout" : now > TOTAL_LIMIT_US ? "total time limit" : NULL;
    if (why && !fired) {
        fired = true;
        xTaskCreate(rollback_task, "rollback", 4096, (void *)why, 5, NULL);
    }
}

// ---------- flash access ----------
static esp_err_t read_flash(uint32_t addr, uint8_t *buf, size_t len, bool raw)
{
    esp_err_t e = esp_flash_read(NULL, buf, addr, len);
    if (e != ESP_OK || raw || !s_snap) return e;
    uint32_t a = MAX(addr, SNAP_START), b = MIN(addr + len, SNAP_END);
    if (a < b) memcpy(buf + (a - addr), s_snap + (a - SNAP_START), b - a);
    return ESP_OK;
}

static uint32_t flash_size(void)
{
    uint32_t sz = 0;
    esp_flash_get_size(NULL, &sz);
    return sz;
}

static uint32_t query_u32(httpd_req_t *req, const char *key, uint32_t def)
{
    char q[128], v[24];
    if (httpd_req_get_url_query_str(req, q, sizeof(q)) != ESP_OK) return def;
    if (httpd_query_key_value(q, key, v, sizeof(v)) != ESP_OK) return def;
    return (uint32_t)strtoul(v, NULL, 0);
}

static bool query_str(httpd_req_t *req, const char *key, char *out, size_t n)
{
    char q[128];
    return httpd_req_get_url_query_str(req, q, sizeof(q)) == ESP_OK &&
           httpd_query_key_value(q, key, out, n) == ESP_OK;
}

static bool range_from_query(httpd_req_t *req, uint32_t *start, uint32_t *len)
{
    uint32_t fs = flash_size();
    *start = query_u32(req, "start", 0);
    *len = query_u32(req, "len", fs - MIN(*start, fs));
    return *start < fs && *len > 0 && *len <= fs - *start;
}

#define CHUNK 16384

static esp_err_t stream_range(httpd_req_t *req, uint32_t start, uint32_t len, bool raw)
{
    uint8_t *buf = malloc(CHUNK);
    if (!buf) return httpd_resp_send_500(req);
    httpd_resp_set_type(req, "application/octet-stream");
    esp_err_t err = ESP_OK;
    for (uint32_t off = 0; off < len && err == ESP_OK; off += CHUNK) {
        uint32_t n = MIN(CHUNK, len - off);
        err = read_flash(start + off, buf, n, raw);
        if (err == ESP_OK) err = httpd_resp_send_chunk(req, (const char *)buf, n);
        s_last_req_us = esp_timer_get_time();
    }
    free(buf);
    if (err == ESP_OK) httpd_resp_send_chunk(req, NULL, 0);
    return err;
}

static void hex(const uint8_t *d, size_t n, char *out)
{
    for (size_t i = 0; i < n; i++) sprintf(out + 2 * i, "%02x", d[i]);
}

// ---------- handlers ----------
static esp_err_t h_flash(httpd_req_t *req)
{
    s_last_req_us = esp_timer_get_time();
    uint32_t start, len;
    if (!range_from_query(req, &start, &len)) return httpd_resp_send_err(req, HTTPD_400_BAD_REQUEST, "bad range");
    ESP_LOGI(TAG, "dump 0x%08lx +0x%lx", (unsigned long)start, (unsigned long)len);
    return stream_range(req, start, len, query_u32(req, "raw", 0) != 0);
}

static esp_err_t h_sha(httpd_req_t *req)
{
    s_last_req_us = esp_timer_get_time();
    uint32_t start, len;
    if (!range_from_query(req, &start, &len)) return httpd_resp_send_err(req, HTTPD_400_BAD_REQUEST, "bad range");
    bool raw = query_u32(req, "raw", 0) != 0;
    uint8_t *buf = malloc(CHUNK);
    if (!buf) return httpd_resp_send_500(req);
    mbedtls_sha256_context ctx;
    mbedtls_sha256_init(&ctx);
    mbedtls_sha256_starts(&ctx, 0);
    for (uint32_t off = 0; off < len; off += CHUNK) {
        uint32_t n = MIN(CHUNK, len - off);
        if (read_flash(start + off, buf, n, raw) != ESP_OK) { free(buf); return httpd_resp_send_500(req); }
        mbedtls_sha256_update(&ctx, buf, n);
        s_last_req_us = esp_timer_get_time();
    }
    uint8_t d[32];
    char out[80];
    mbedtls_sha256_finish(&ctx, d);
    mbedtls_sha256_free(&ctx);
    free(buf);
    hex(d, 32, out);
    strcat(out, "\n");
    httpd_resp_set_type(req, "text/plain");
    return httpd_resp_sendstr(req, out);
}

static bool app_image_len(const esp_partition_t *p, uint32_t *len)
{
    esp_partition_pos_t pos = {.offset = p->address, .size = p->size};
    esp_image_metadata_t md;
    if (esp_image_verify(ESP_IMAGE_VERIFY_SILENT, &pos, &md) != ESP_OK) return false;
    *len = md.image_len;
    return true;
}

static esp_err_t h_app(httpd_req_t *req)
{
    s_last_req_us = esp_timer_get_time();
    char label[17];
    const esp_partition_t *p = query_str(req, "label", label, sizeof(label))
        ? esp_partition_find_first(ESP_PARTITION_TYPE_APP, ESP_PARTITION_SUBTYPE_ANY, label)
        : stock_partition();
    uint32_t len;
    if (!p || !app_image_len(p, &len)) return httpd_resp_send_err(req, HTTPD_404_NOT_FOUND, "no valid app image");
    ESP_LOGI(TAG, "app image %s: %lu bytes", p->label, (unsigned long)len);
    return stream_range(req, p->address, len, true);
}

static esp_err_t h_log(httpd_req_t *req)
{
    s_last_req_us = esp_timer_get_time();
    httpd_resp_set_type(req, "text/plain");
    if (s_log_wrapped) httpd_resp_send_chunk(req, s_log + s_log_pos, LOG_RING - s_log_pos);
    httpd_resp_send_chunk(req, s_log, s_log_pos);
    return httpd_resp_send_chunk(req, NULL, 0);
}

static esp_err_t h_rollback(httpd_req_t *req)
{
    httpd_resp_sendstr(req, "rebooting into the stock firmware\n");
    xTaskCreate(rollback_task, "rollback", 4096, (void *)"requested over HTTP", 5, NULL);
    return ESP_OK;
}

static const char *state_name(const esp_partition_t *p)
{
    esp_ota_img_states_t st;
    if (esp_ota_get_state_partition(p, &st) != ESP_OK) return "unknown";
    switch (st) {
    case ESP_OTA_IMG_NEW: return "new";
    case ESP_OTA_IMG_PENDING_VERIFY: return "pending_verify";
    case ESP_OTA_IMG_VALID: return "valid";
    case ESP_OTA_IMG_INVALID: return "invalid";
    case ESP_OTA_IMG_ABORTED: return "aborted";
    default: return "undefined";
    }
}

static esp_err_t h_info(httpd_req_t *req)
{
    s_last_req_us = esp_timer_get_time();
    const size_t cap = 12288;
    char *b = malloc(cap);
    if (!b) return httpd_resp_send_500(req);
    size_t n = 0;
#define P(...) n += snprintf(b + n, n < cap ? cap - n : 0, __VA_ARGS__)
    uint8_t mac[6];
    esp_read_mac(mac, ESP_MAC_WIFI_STA);
    esp_chip_info_t ci;
    esp_chip_info(&ci);
    const esp_partition_t *run = esp_ota_get_running_partition(), *stock = stock_partition();
    P("{\"firmware\":\"radar360-backup\",\"mac\":\"%02x:%02x:%02x:%02x:%02x:%02x\",", mac[0], mac[1], mac[2], mac[3], mac[4], mac[5]);
    P("\"chip_revision\":%d,\"flash_size\":%lu,\"uptime_s\":%lld,", ci.revision, (unsigned long)flash_size(), esp_timer_get_time() / 1000000);
    P("\"running\":\"%s\",\"running_state\":\"%s\",\"stock\":\"%s\",", run->label, state_name(run), stock ? stock->label : "");
    P("\"wifi_source\":\"%s\",\"ip\":\"%s\",\"snapshot\":[%u,%u],\"partitions\":[", s_wifi_src, s_ip, SNAP_START, SNAP_END);
    esp_partition_iterator_t it = esp_partition_find(ESP_PARTITION_TYPE_ANY, ESP_PARTITION_SUBTYPE_ANY, NULL);
    bool first = true;
    for (; it; it = esp_partition_next(it)) {
        const esp_partition_t *p = esp_partition_get(it);
        P("%s{\"label\":\"%s\",\"type\":%d,\"subtype\":%d,\"offset\":%lu,\"size\":%lu", first ? "" : ",", p->label, p->type,
          p->subtype, (unsigned long)p->address, (unsigned long)p->size);
        first = false;
        if (p->type == ESP_PARTITION_TYPE_APP) {
            esp_app_desc_t d;
            uint8_t sha[32];
            char shahex[65] = "";
            uint32_t len = 0;
            if (esp_partition_get_sha256(p, sha) == ESP_OK) hex(sha, 32, shahex);
            app_image_len(p, &len);
            P(",\"state\":\"%s\",\"image_len\":%lu,\"sha256\":\"%s\"", state_name(p), (unsigned long)len, shahex);
            if (esp_ota_get_partition_description(p, &d) == ESP_OK)
                P(",\"project\":\"%s\",\"version\":\"%s\",\"idf\":\"%s\",\"built\":\"%s %s\"", d.project_name, d.version,
                  d.idf_ver, d.date, d.time);
        }
        P("}");
    }
    esp_partition_iterator_release(it);
    P("],\"nvs_keys\":[%s]}\n", s_nvs_keys);
#undef P
    httpd_resp_set_type(req, "application/json");
    esp_err_t e = httpd_resp_send(req, b, MIN(n, cap - 1));
    free(b);
    return e;
}

static void start_http(void)
{
    httpd_config_t cfg = HTTPD_DEFAULT_CONFIG();
    cfg.stack_size = 8192;
    cfg.send_wait_timeout = 30;
    httpd_handle_t srv;
    ESP_ERROR_CHECK(httpd_start(&srv, &cfg));
    const httpd_uri_t uris[] = {
        {.uri = "/", .method = HTTP_GET, .handler = h_info},
        {.uri = "/flash.bin", .method = HTTP_GET, .handler = h_flash},
        {.uri = "/sha256", .method = HTTP_GET, .handler = h_sha},
        {.uri = "/app.bin", .method = HTTP_GET, .handler = h_app},
        {.uri = "/log", .method = HTTP_GET, .handler = h_log},
        {.uri = "/rollback", .method = HTTP_POST, .handler = h_rollback},
    };
    for (size_t i = 0; i < sizeof(uris) / sizeof(uris[0]); i++) httpd_register_uri_handler(srv, &uris[i]);
}

// ---------- Wi-Fi credentials ----------
static bool icontains(const char *hay, const char *needle)
{
    for (; *hay; hay++) {
        size_t i = 0;
        while (needle[i] && hay[i] && tolower((unsigned char)hay[i]) == needle[i]) i++;
        if (!needle[i]) return true;
    }
    return false;
}

// Lists every NVS key (namespace/key/type, never values) and looks for a stored SSID + password
// string pair, in case the stock firmware keeps its credentials outside esp_wifi's own storage.
static void scan_nvs(bool want_creds)
{
    size_t n = 0;
    s_nvs_keys[0] = 0;
    char ssid_ns[16] = "";
    nvs_iterator_t it = NULL;
    esp_err_t res = nvs_entry_find(NVS_DEFAULT_PART_NAME, NULL, NVS_TYPE_ANY, &it);
    while (res == ESP_OK) {
        nvs_entry_info_t info;
        nvs_entry_info(it, &info);
        if (n < sizeof(s_nvs_keys) - 64)
            n += snprintf(s_nvs_keys + n, sizeof(s_nvs_keys) - n, "%s\"%s/%s:%02x\"", n ? "," : "", info.namespace_name,
                          info.key, info.type);
        if (want_creds && info.type == NVS_TYPE_STR) {
            nvs_handle_t h;
            if (nvs_open(info.namespace_name, NVS_READONLY, &h) == ESP_OK) {
                char v[65];
                size_t len = sizeof(v);
                if (nvs_get_str(h, info.key, v, &len) == ESP_OK && len > 1) {
                    if (icontains(info.key, "ssid") && len <= sizeof(s_ssid) && !s_ssid[0]) {
                        strcpy(s_ssid, v);
                        strlcpy(ssid_ns, info.namespace_name, sizeof(ssid_ns));
                    } else if ((icontains(info.key, "pass") || icontains(info.key, "pwd") || icontains(info.key, "psk")) &&
                               !s_pass[0]) {
                        strlcpy(s_pass, v, sizeof(s_pass));
                    }
                }
                nvs_close(h);
            }
        }
        res = nvs_entry_next(&it);
    }
    nvs_release_iterator(it);
    if (want_creds && s_ssid[0]) {
        s_wifi_src = "nvs-scan";
        ESP_LOGI(TAG, "found SSID in NVS namespace '%s' (password %s)", ssid_ns, s_pass[0] ? "found" : "not found");
    }
}

static void on_wifi(void *arg, esp_event_base_t base, int32_t id, void *data)
{
    if (base == WIFI_EVENT && id == WIFI_EVENT_STA_START && s_ssid[0]) {
        esp_wifi_connect();
    } else if (base == WIFI_EVENT && id == WIFI_EVENT_STA_DISCONNECTED && s_ssid[0]) {
        vTaskDelay(pdMS_TO_TICKS(2000));
        esp_wifi_connect();
    } else if (base == IP_EVENT && id == IP_EVENT_STA_GOT_IP) {
        ip_event_got_ip_t *e = data;
        snprintf(s_ip, sizeof(s_ip), IPSTR, IP2STR(&e->ip_info.ip));
        ESP_LOGI(TAG, "connected, http://%s/", s_ip);
        s_colour = COL_OK;
    }
}

static void start_wifi(bool nvs_ok)
{
    ESP_ERROR_CHECK(esp_netif_init());
    ESP_ERROR_CHECK(esp_event_loop_create_default());
    esp_netif_t *sta = esp_netif_create_default_wifi_sta();
    esp_netif_create_default_wifi_ap();
    esp_netif_set_hostname(sta, "radar-backup");

    wifi_init_config_t cfg = WIFI_INIT_CONFIG_DEFAULT();
    cfg.nvs_enable = nvs_ok;  // lets esp_wifi load the stock firmware's saved STA config
    ESP_ERROR_CHECK(esp_wifi_init(&cfg));

    wifi_config_t sc = {0};
#ifdef WIFI_SSID
    strlcpy(s_ssid, WIFI_SSID, sizeof(s_ssid));
    strlcpy(s_pass, WIFI_PASS, sizeof(s_pass));
    s_wifi_src = "built-in";
#endif
    if (!s_ssid[0] && esp_wifi_get_config(WIFI_IF_STA, &sc) == ESP_OK && sc.sta.ssid[0]) {
        memcpy(s_ssid, sc.sta.ssid, 32);
        memcpy(s_pass, sc.sta.password, 64);
        s_wifi_src = "esp_wifi-nvs";
    }
    if (nvs_ok) scan_nvs(!s_ssid[0]);
    if (!s_ssid[0]) s_colour = COL_AP;
    ESP_ERROR_CHECK(esp_wifi_set_storage(WIFI_STORAGE_RAM));  // never write our config to flash

    esp_event_handler_register(WIFI_EVENT, ESP_EVENT_ANY_ID, on_wifi, NULL);
    esp_event_handler_register(IP_EVENT, IP_EVENT_STA_GOT_IP, on_wifi, NULL);

    wifi_config_t ap = {.ap = {.ssid = AP_SSID, .ssid_len = strlen(AP_SSID), .password = AP_PASS, .max_connection = 2,
                               .authmode = WIFI_AUTH_WPA2_PSK, .channel = 6}};
    ESP_ERROR_CHECK(esp_wifi_set_mode(WIFI_MODE_APSTA));
    ESP_ERROR_CHECK(esp_wifi_set_config(WIFI_IF_AP, &ap));
    if (s_ssid[0]) {
        wifi_config_t st = {0};
        memcpy(st.sta.ssid, s_ssid, sizeof(st.sta.ssid));
        memcpy(st.sta.password, s_pass, sizeof(st.sta.password));
        st.sta.threshold.authmode = s_pass[0] ? WIFI_AUTH_WPA_PSK : WIFI_AUTH_OPEN;
        ESP_ERROR_CHECK(esp_wifi_set_config(WIFI_IF_STA, &st));
        ESP_LOGI(TAG, "joining '%s' (credentials from %s)", s_ssid, s_wifi_src);
    } else {
        ESP_LOGW(TAG, "no stored Wi-Fi credentials; AP '%s' only", AP_SSID);
    }
    ESP_ERROR_CHECK(esp_wifi_start());
}

void app_main(void)
{
    // 1. Snapshot nvs/otadata/phy_init before NVS or Wi-Fi init can touch them.
    s_snap = malloc(SNAP_END - SNAP_START);
    if (s_snap && esp_flash_read(NULL, s_snap, SNAP_START, SNAP_END - SNAP_START) != ESP_OK) {
        free(s_snap);
        s_snap = NULL;
    }

    s_prev_vprintf = esp_log_set_vprintf(log_vprintf);
    s_last_req_us = esp_timer_get_time();
    lcd_init();
    xTaskCreate(screen_task, "screen", 3072, NULL, 3, NULL);
    const esp_partition_t *run = esp_ota_get_running_partition();
    ESP_LOGI(TAG, "backup firmware running from %s (%s)", run->label, state_name(run));

    // 2. Safety net: back to stock after idle/total limits.
    s_last_req_us = esp_timer_get_time();
    esp_timer_handle_t t;
    const esp_timer_create_args_t ta = {.callback = watchdog_cb, .name = "wd"};
    ESP_ERROR_CHECK(esp_timer_create(&ta, &t));
    ESP_ERROR_CHECK(esp_timer_start_periodic(t, 10 * 1000000));

    // 3. Never erase NVS: if it can't be opened, run without it (AP only).
    esp_err_t e = nvs_flash_init();
    if (e != ESP_OK) ESP_LOGW(TAG, "nvs_flash_init: %s (continuing without NVS)", esp_err_to_name(e));
    start_wifi(e == ESP_OK);
    start_http();
}
