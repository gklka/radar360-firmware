/* Aircraft photo on the callsign page: 100 x 60 px just above the bottom card.
 *
 * Source: https://airport-data.com/api/ac_thumb.json?m=<hex>&n=1 -> {"data":[{"image": url, "photographer": name}]};
 * the image is a baseline JPEG ~150 x 100 (3..25 KB). Decoded with the TJpgDec in the ESP32-S3 ROM.
 *
 * photo_tick() replaces vTaskDelay(250) at the end of the stock route task's idle loop (0x4200c558), so
 * downloads run in a task made for HTTPS (8 KB stack) and never block the UI. Only while the callsign page
 * is showing. photo_blit() replaces lv_draw_image() where the painter blits the cached card (0x42016051).
 *
 * Results (also "no photo") are kept for 8 aircraft in one PSRAM block, never freed. Its pointer lives in
 * RTC memory, which survives a reset, so it is only trusted together with this boot's boot_id.
 */
#include <stdint.h>

#define S          0x3fca5008u
#define LIGHT      (*(volatile uint8_t *)(S + 0x186b))
#define SEL        (*(volatile int32_t *)(S + 0x185c))
#define COUNT      (*(volatile uint32_t *)(S + 0x1860))
#define MODE       (*(volatile uint32_t *)(S + 20))
#define DEADLINE   (*(volatile uint32_t *)(0x3fca7208u + 84))
#define VIEW       (*(volatile uint32_t *)0x50001BE8u)
#define V_CALLSIGN 0x56490001u
#define HEXID(i)   ((const volatile char *)(S + 0x19b0u + 9u * (i)))   /* 24-bit address, 6 hex digits */
#define CARD_IMG(i) (*(volatile uint32_t *)(0x3fca4f00u + 16u * (i)))  /* cached card picture */
#define BOOT_ID    ((const volatile uint32_t *)0x3fca1804u)
#define FONT_11    ((const void *)0x3c204e84)

#define PW 100
#define PH 60
#define PX (180 - PW / 2)
#define PY (288 - PH - 4)

#define CAPS_PSRAM 0x404u
#define BUF_SZ     65536u
#define MAX_DIM    400u
#define N_ENT      8

enum { ST_EMPTY, ST_OK, ST_NONE, ST_FAIL };
typedef struct {
    char hex[8];
    volatile uint32_t state;
    uint32_t t;                       /* ms, for retries */
    char credit[24];
    uint32_t dsc[7];                  /* lv_image_dsc_t */
    uint16_t px[PW * PH];
} ent_t;
typedef struct { uint32_t next; char url[160]; uint32_t jd[48]; ent_t e[N_ENT]; } store_t;

#define P_MAGIC  (*(volatile uint32_t *)0x50001870u)
#define P_PTR    (*(store_t *volatile *)0x50001874u)
#define P_BOOT0  (*(volatile uint32_t *)0x50001878u)
#define P_BOOT1  (*(volatile uint32_t *)0x5000187Cu)
#define MAGIC    0x50483031u          /* "PH01" */

#define DBUS(p) ((const char *)((uintptr_t)(p) - 0x06000000u))   /* constants in the code area, data bus */
#define TEXT(name, s) static const char name[] __attribute__((section(".logo_data"), aligned(4))) = s
TEXT(T_API, "https://airport-data.com/api/ac_thumb.json?m=%s&n=1");
TEXT(T_HOST, "https://airport-data.com/");
TEXT(T_WWW, "https://www.airport-data.com/");
TEXT(T_IMAGE, "\"image\":\"");
TEXT(T_WHO, "\"photographer\":\"");

extern int64_t esp_timer_get_time(void);
extern int snprintf(char *d, uint32_t n, const char *fmt, ...);
extern void task_delay(uint32_t ticks);
extern int net_ok(void);
extern int ota_busy(void);
extern void *caps_malloc(uint32_t size, uint32_t caps);
extern void heap_free(void *p);
extern void *http_init(const void *cfg);
extern int http_set_header(void *c, const char *k, const char *v);
extern int http_open(void *c, int write_len);
extern int64_t http_fetch_headers(void *c);
extern int http_status(void *c);
extern int http_read(void *c, char *d, int len);
extern int http_cleanup(void *c);
extern int crt_attach(void *conf);
extern int jd_prepare(void *jd, uint32_t (*in)(void *, uint8_t *, uint32_t), void *pool, uint32_t sz, void *dev);
extern int jd_decomp(void *jd, uint32_t (*out)(void *, void *, uint16_t *), uint8_t scale);
extern void draw_image(void *layer, const void *dsc, const int32_t area[4]);
extern void image_dsc_init(void *dsc);
extern void draw_text(void *layer, const char *txt, const void *font, uint32_t rgb, int32_t x, int32_t y, int32_t w, int32_t h);
extern void fill_r(void *layer, uint32_t rgb, int32_t x1, int32_t y1, int32_t x2, int32_t y2, int32_t radius);

/* ---- store ---- */
static store_t *store_get(void)
{
    if (P_MAGIC != MAGIC || P_BOOT0 != BOOT_ID[0] || P_BOOT1 != BOOT_ID[1]) return 0;
    return P_PTR;
}

static store_t *store_make(void)
{
    store_t *s = store_get();
    if (s) return s;
    s = caps_malloc(sizeof(store_t), CAPS_PSRAM);
    if (!s) return 0;
    s->next = 0;
    for (int i = 0; i < N_ENT; i++) { s->e[i].hex[0] = 0; s->e[i].state = ST_EMPTY; }
    P_MAGIC = 0;
    P_PTR = s; P_BOOT0 = BOOT_ID[0]; P_BOOT1 = BOOT_ID[1];
    __asm__ volatile("memw");
    P_MAGIC = MAGIC;
    return s;
}

/* The shown aircraft's address, lower case; 0 if there is none ("~..." = not a real address). */
static int sel_hex(char h[8])
{
    int32_t i = SEL;
    if (i < 0 || i >= 16 || (uint32_t)i >= COUNT) return 0;
    const volatile char *p = HEXID(i);
    for (int k = 0; k < 6; k++) {
        char c = p[k];
        if (c >= 'A' && c <= 'F') c += 32;
        if (!((c >= '0' && c <= '9') || (c >= 'a' && c <= 'f'))) return 0;
        h[k] = c;
    }
    h[6] = h[7] = 0;
    return p[6] == 0;
}

static ent_t *find(store_t *s, const char *h)
{
    for (int i = 0; i < N_ENT; i++) {
        int k = 0;
        while (k < 6 && s->e[i].hex[k] == h[k]) k++;
        if (k == 6) return &s->e[i];
    }
    return 0;
}

/* ---- download: same calls and settings as the stock helper 0x4200bbd8, which stops at 16 KB ---- */
static int __attribute__((noinline)) http_get(const char *url, char *buf, int cap)
{
    uint32_t cfg[40];
    for (volatile int i = 0; i < 40; i++) cfg[i] = 0;
    cfg[0] = (uint32_t)url;
    cfg[19] = 4000;
    cfg[25] = 0x400;
    cfg[30] = (uint32_t)crt_attach;
    cfg[38] = 2;
    void *c = http_init(cfg);
    if (!c) return -1;
    http_set_header(c, (const char *)0x3c130928, (const char *)0x3c130e0c);   /* the stock route User-Agent */
    int n = -1;
    if (http_open(c, 0) == 0 && http_fetch_headers(c) >= 0) {
        int st = http_status(c);
        if (st == 200) {
            int64_t end = esp_timer_get_time() + 8000000;
            for (n = 0; n < cap - 1;) {
                int r = http_read(c, buf + n, cap - 1 - n);
                if (r < 0) { n = -1; break; }
                if (r == 0) break;
                n += r;
                if (esp_timer_get_time() > end) { n = -1; break; }
            }
            if (n >= cap - 1) n = -1;
            if (n >= 0) buf[n] = 0;
        } else if (st == 404) n = 0;
    }
    http_cleanup(c);
    return n;
}

/* Copy the JSON string after `key` to d (n bytes), dropping backslashes; 0 if missing or too long. */
static int json_str(const char *j, const char *key, char *d, int n)
{
    for (; *j; j++) {
        int k = 0;
        while (key[k] && j[k] == key[k]) k++;
        if (key[k]) continue;
        int o = 0;
        for (j += k; *j && *j != '"'; j++) {
            if (*j == '\\') continue;
            if (o == n - 1) { d[o] = 0; return 0; }
            d[o++] = *j;
        }
        d[o] = 0;
        return o;
    }
    d[0] = 0;
    return 0;
}

static int starts(const char *s, const char *p)
{
    while (*p) if (*s++ != *p++) return 0;
    return 1;
}

/* ---- decode ---- */
typedef struct { const uint8_t *p, *end; uint8_t *rgb; uint32_t w, h; } dev_t;
#define JD_W(jd)   ((jd)[7])          /* JDEC.width, .height, .device: +28, +32, +120 of 124 (rom/tjpgd.h) */
#define JD_H(jd)   ((jd)[8])
#define JD_DEV(jd) ((dev_t *)((uint32_t *)(jd))[30])

static uint32_t jd_in(void *jd, uint8_t *d, uint32_t n)
{
    dev_t *v = JD_DEV(jd);
    uint32_t left = (uint32_t)(v->end - v->p);
    if (n > left) n = left;
    if (d) for (uint32_t i = 0; i < n; i++) d[i] = v->p[i];
    v->p += n;
    return n;
}

static uint32_t jd_out(void *jd, void *bitmap, uint16_t *r)      /* r: left, right, top, bottom */
{
    dev_t *v = JD_DEV(jd);
    const uint8_t *s = bitmap;
    for (uint32_t y = r[2]; y <= r[3]; y++)
        for (uint32_t x = r[0]; x <= r[1]; x++, s += 3)
            if (x < v->w && y < v->h) {
                uint8_t *d = v->rgb + 3 * (y * v->w + x);
                d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
            }
    return 1;
}

/* Centre crop to PW:PH, then area average (exact, integer weights) to PW x PH RGB565. */
static void shrink(const uint8_t *rgb, uint32_t w, uint32_t h, uint16_t *out)
{
    uint32_t cw = w, ch = w * PH / PW;
    if (ch > h) { ch = h; cw = h * PW / PH; }
    uint32_t x0 = (w - cw) / 2, y0 = (h - ch) / 2;
    for (uint32_t y = 0; y < PH; y++)
        for (uint32_t x = 0; x < PW; x++) {
            uint32_t a[3] = {0, 0, 0}, tot = 0;
            /* source pixel k covers k*PH..(k+1)*PH, target row y covers y*ch..(y+1)*ch (same for x) */
            for (uint32_t sy = y * ch / PH; sy < ch && sy * PH < (y + 1) * ch; sy++) {
                uint32_t t = sy * PH, b = t + PH;
                if (t < y * ch) t = y * ch;
                if (b > (y + 1) * ch) b = (y + 1) * ch;
                for (uint32_t sx = x * cw / PW; sx < cw && sx * PW < (x + 1) * cw; sx++) {
                    uint32_t l = sx * PW, r = l + PW;
                    if (l < x * cw) l = x * cw;
                    if (r > (x + 1) * cw) r = (x + 1) * cw;
                    uint32_t k = (b - t) * (r - l);
                    const uint8_t *p = rgb + 3 * ((y0 + sy) * w + x0 + sx);
                    a[0] += k * p[0]; a[1] += k * p[1]; a[2] += k * p[2];
                    tot += k;
                }
            }
            if (!tot) tot = 1;
            out[y * PW + x] = (uint16_t)((a[0] / tot >> 3) << 11 | (a[1] / tot >> 2) << 5 | (a[2] / tot >> 3));
        }
}

static int __attribute__((noinline)) decode(store_t *s, const char *jpg, int len, uint16_t *out)
{
    dev_t v = { (const uint8_t *)jpg, (const uint8_t *)jpg + len, 0, 0, 0 };
    int ok = 0;
    void *pool = caps_malloc(4096, CAPS_PSRAM);
    if (!pool) return 0;
    if (jd_prepare(s->jd, jd_in, pool, 4096, &v) == 0) {
        v.w = JD_W(s->jd); v.h = JD_H(s->jd);
        if (v.w >= 20 && v.h >= 20 && v.w <= MAX_DIM && v.h <= MAX_DIM
            && (v.rgb = caps_malloc(v.w * v.h * 3, CAPS_PSRAM)) != 0) {
            if (jd_decomp(s->jd, jd_out, 0) == 0) { shrink(v.rgb, v.w, v.h, out); ok = 1; }
            heap_free(v.rgb);
        }
    }
    heap_free(pool);
    return ok;
}

#ifdef PHOTO_DEBUG
extern uint32_t stack_watermark(void *task);
TEXT(T_DBG, "PH %s st%d len%d stk%d %s | %04x %04x %04x %04x");
#define DBG(e, len) snprintf((char *)0x3fc9cd10, 160, DBUS(T_DBG), (e)->hex, (int)(e)->state, (int)(len), \
    (int)stack_watermark(0), (e)->credit, (e)->px[30 * PW + 50], (e)->px[5 * PW + 5], (e)->px[55 * PW + 95], (e)->px[20 * PW + 30])
#else
#define DBG(e, len) ((void)(len))
#endif

static void __attribute__((noinline)) load(store_t *s, ent_t *e)
{
    uint32_t st = ST_FAIL;
    int n = 0;
    char *buf = caps_malloc(BUF_SZ, CAPS_PSRAM);
    if (buf) {
        snprintf(s->url, sizeof s->url, DBUS(T_API), e->hex);
        n = http_get(s->url, buf, BUF_SZ);
        if (n >= 0) {
            st = ST_NONE;
            if (n > 0 && json_str(buf, DBUS(T_IMAGE), s->url, sizeof s->url)
                && (starts(s->url, DBUS(T_HOST)) || starts(s->url, DBUS(T_WWW)))) {
                json_str(buf, DBUS(T_WHO), e->credit, sizeof e->credit);
                n = http_get(s->url, buf, BUF_SZ);
                st = n < 0 ? ST_FAIL : n > 0 && decode(s, buf, n, e->px) ? ST_OK : ST_NONE;
            }
        }
        heap_free(buf);
    }
    e->dsc[0] = 0x00001219;                           /* magic 0x19, RGB565 (as in draw_logo) */
    e->dsc[1] = PW | PH << 16;
    e->dsc[2] = PW * 2;
    e->dsc[3] = PW * PH * 2;
    e->dsc[4] = (uint32_t)e->px;
    e->dsc[5] = e->dsc[6] = 0;
    e->t = (uint32_t)(esp_timer_get_time() / 1000);
    __asm__ volatile("memw");
    e->state = st;
    DBG(e, n);
}

void photo_tick(uint32_t ticks)
{
    char h[8];
    task_delay(ticks);
#ifdef PHOTO_DEBUG
    if (!sel_hex(h)) { h[0] = '4'; h[1] = 'c'; h[2] = 'a'; h[3] = '6'; h[4] = '4'; h[5] = '5'; h[6] = h[7] = 0; }
#else
    if (VIEW != V_CALLSIGN || MODE == 0 || DEADLINE == 0 || !sel_hex(h)) return;
#endif
    if (!net_ok() || ota_busy()) return;
    store_t *s = store_make();
    if (!s) return;
    ent_t *e = find(s, h);
    if (e) {
        if (e->state != ST_FAIL || (uint32_t)(esp_timer_get_time() / 1000) - e->t < 60000) return;
    } else {
        e = &s->e[s->next];                           /* oldest; not the one on screen, that one was found */
        s->next = (s->next + 1) % N_ENT;
    }
    e->state = ST_EMPTY;
    e->credit[0] = 0;
    for (int k = 0; k < 8; k++) e->hex[k] = h[k];
    load(s, e);
}

/* Painter: blit cached card `dsc`; after the selected aircraft's card, its photo on top of the map. */
void photo_blit(void *layer, const uint32_t *dsc, const int32_t *area)
{
    char h[8];
    draw_image(layer, dsc, area);
    if (VIEW != V_CALLSIGN || MODE == 0 || DEADLINE == 0 || !sel_hex(h) || dsc[10] != CARD_IMG(SEL)) return;
    store_t *s = store_get();
    ent_t *e = s ? find(s, h) : 0;
    if (!e || e->state != ST_OK) return;
    fill_r(layer, LIGHT ? 0xfcfcf6 : 0x19252b, PX - 4, PY - 4, PX + PW + 3, 289, 6);
    uint32_t idsc[31];
    image_dsc_init(idsc);
    idsc[10] = (uint32_t)e->dsc;
    volatile int32_t a[4];                            /* set at run time: no .rodata in the code area */
    a[0] = PX; a[1] = PY; a[2] = PX + PW - 1; a[3] = PY + PH - 1;
    draw_image(layer, idsc, (const int32_t *)a);
    if (e->credit[0]) {                               /* photographer, with a shadow */
        draw_text(layer, e->credit, FONT_11, 0x000000, PX + 4, PY + PH - 13, PW - 6, 13);
        draw_text(layer, e->credit, FONT_11, 0xffffff, PX + 3, PY + PH - 14, PW - 6, 13);
    }
}
