/* Compact aircraft card in the bottom 20% of the round screen (replaces the stock card draw 0x42015780).
 *
 * The stock card (callsign, badge, type, ALT/SPD block, HDG/distance, route) is ~156 x 150-180 px and
 * covers much of the radar. The update hook in patch.py places every card at x 0, y 288, 360 x 72 (the
 * bottom 20%); card_draw() fills that band (the round glass clips it to a circle segment) with three
 * centred lines sized to the chord at their height:
 *     [logo] [flag] Doha \u25b6 [flag] Budapest  (route 18 px with country flags; IATA codes if the
 *                                     cities don't fit; [logo] callsign if no route is known
 *                                     or the short press switched to the callsign view)
 *     36.0 kft   450 kt   2.1 nm     (16 px)
 *     A359 / Qatar Airways           (11 px)
 * No string literals: IROM is not data-readable, so text is assembled in RAM from the stock fields.
 */
#include <stdint.h>

#define S          0x3fca5008u
#define LIGHT      (*(volatile uint8_t *)(S + 0x186b))
#define CARD(i)    ((const char *)(S + 93u * (i)))       /* per-card text fields */
#define F_ALT      0x24
#define F_SPD      0x30
#define F_ALT_UNIT 0x3c
#define F_SPD_UNIT 0x44
#define F_HDG      0x4c
#define F_DIST     0x5c
#define F_ORIG     0x70
#define F_DEST     0x78
#define F_ROUTE    0x80
#define LABEL(off, i) (*(void **)(S + (off) + 4u * (i)))
#define L_CALLSIGN 0x12a0
#define L_SUBTITLE 0x12e0

#define FONT_21 ((const void *)0x3c1fc818)
#define FONT_18 ((const void *)0x3c1fb118)
#define FONT_16 ((const void *)0x3c1f9cf0)
#define FONT_11 ((const void *)0x3c204e84)

#define BAND_Y 288
#define CX     180

extern void draw_text(void *layer, const char *txt, const void *font, uint32_t rgb, int32_t x, int32_t y, int32_t w, int32_t h);
extern void text_size(int32_t out[2], const char *txt, const void *font, int32_t letter_sp, int32_t line_sp, int32_t max_w, uint32_t flag);
extern void rect_dsc_init(void *dsc);
extern void draw_rect(void *layer, const void *dsc, const int32_t area[4]);
extern uint32_t color_hex(uint32_t rgb);            /* lv_color_t packed b | g << 8 | r << 16 */
extern const char *label_text(void *label);
extern int route_lookup(const char *callsign, char out[0x70]); /* cached route: codes +0/+5, cities +10/+58 */
extern void image_dsc_init(void *dsc);
extern void draw_image(void *layer, const void *dsc, const int32_t area[4]);
#define FLAG(i, k)  ((const uint32_t *)(S + 0x14a0u + 0x38u * (i) + 0x1cu * (k)))  /* lv_image_dsc_t, 16 x 12 */
extern const uint16_t *flag_find(const char *iso2);  /* built-in 16 x 12 RGB565 flag, 0 if unknown */
#define FLAG_DSC(k) ((uint32_t *)(0x50001740u + 28u * (k)))  /* our lv_image_dsc_t for the 2 flags */
#define FLAG_W 16
#define FLAG_GAP 4
#define ARROW_W 8

/* Airline logos (logos_data.c, generated): 20 x 20, 16-colour palette with alpha, in the code area. The
 * code page is also mapped on the data bus 0x06000000 lower (ESP32-S3 I/D share the MMU entries). */
#define DBUS(p) ((const uint8_t *)((uintptr_t)(p) - 0x06000000u))
#define LOGO_N 20
#define TILE   24                                   /* white rounded tile behind the logo */
extern const uint32_t logo_count, logo_codes[];
extern const uint8_t logo_imgs[][64 + LOGO_N * LOGO_N / 2];
/* LVGL draws images after card_draw returns and caches them by address: keep the RGB565 pixels and the
 * lv_image_dsc_t at a fixed address (RTC slow memory). */
#define LOGO_DSC ((uint32_t *)0x50001400u)          /* 28 bytes */
#define LOGO_BUF ((uint16_t *)0x50001420u)          /* 20 * 20 * 2 = 800 bytes, to 0x50001740 */

/* Short press cycles: no info -> route view -> callsign view -> no info.
 * "No info" keeps the stock card switched on (mode S+20 = 1, so the update keeps looking up the selected
 * aircraft's route) but sets the painter's deadline to 0: card, leader line and card_draw are skipped.
 * Kept in RTC slow memory next to dr.c's state; garbage after power-up reads as the route view. */
#define VIEW       (*(volatile uint32_t *)0x50001BE8u)
#define V_CALLSIGN 0x56490001u
#define V_NONE     0x56490002u
#define V_ROUTE    0u
#define REVISION   (*(volatile uint32_t *)0x3fca5000u)  /* card cache: re-render when it changes */
#define DEADLINE   (*(volatile uint32_t *)(0x3fca7208u + 84))  /* painter shows the card until then */

/* Called by press_tramp (patch 5c) when a short press comes while the stock card is on. Returns
 * non-zero to run the stock "show the closest aircraft" path, 0 to just repaint. */
uint32_t press_shown(void)
{
    REVISION = REVISION + 1;
    if (VIEW == V_NONE) { VIEW = V_ROUTE; return 1; }       /* no info -> route: reselect the closest */
    if (VIEW == V_CALLSIGN) { VIEW = V_NONE; DEADLINE = 0; return 0; }   /* callsign -> no info */
    VIEW = V_CALLSIGN;                                       /* route -> callsign */
    return 0;
}

/* Keep the card on the closest aircraft while the view is "route" or "callsign": the stock card goes
 * away when its aircraft leaves, and stays on the aircraft it was opened on. auto_card() runs from
 * dr_tick (every smoother call, UI task, like the button handler) and, at most once a second, runs
 * the same steps as the stock short-press "show list[0]" path (0x42017f47..0x42017fb2). */
extern void card_select(uint32_t now_ms, uint32_t extra);  /* 0x42014efc */
extern int snprintf(char *d, uint32_t n, const char *fmt, ...);
extern int64_t esp_timer_get_time(void);
#define FMT_S      ((const char *)0x3c132950)            /* "%s" in DROM */
#define SEL        (*(volatile int32_t *)(S + 0x185c))
#define COUNT      (*(volatile uint32_t *)(S + 0x1860))
#define MODE       (*(volatile uint32_t *)(S + 20))
#define AUTO_LAST  (*(volatile uint32_t *)0x500017E4u)

static void show_closest(uint32_t now)
{
    card_select(now, 0);
    *(volatile uint8_t *)(S + 0x237c) = 0;
    SEL = 0;
    snprintf((char *)0x3fca6a51, 9, FMT_S, (const char *)(S + 0x19b0));   /* list[0] callsign */
    snprintf((char *)0x3fca6a48, 9, FMT_S, (const char *)0x3fca6a51);
    uint32_t dl = now + *(volatile uint32_t *)(S + 12);                     /* + card duration */
    *(volatile uint32_t *)(S + 8) = now;
    *(volatile uint32_t *)(0x3fca7408u + 132) = *(volatile uint32_t *)(S + 16) + dl;
    MODE = 1;
    DEADLINE = dl;
    REVISION = REVISION + 1;
}

/* The stock badge object (S + 4: 70,33 220 x 30, its draw event calls badge_draw) still had the old
 * panel's size, and the radar sweep never showed inside that rectangle. Fit it to the clock pill. */
#define BADGE_OBJ  (*(void **)(S + 4))
#define BADGE_FIT  (*(volatile uint32_t *)0x50001860u)  /* last x1 | w << 16 */
extern void obj_set_pos(void *obj, int32_t x, int32_t y);
extern void obj_set_size(void *obj, int32_t w, int32_t h);
static void badge_fit(void)
{
    void *obj = BADGE_OBJ, *lbl = *(void **)(0x3fca5608u + 28);
    if (!obj || !lbl) return;
    const char *t = label_text(lbl);
    if (!t || !*t) return;
    int32_t sz[2] = {0, 0};
    text_size(sz, t, FONT_18, 0, 0, 0x1fffffff, 1);
    int32_t w = sz[0] + 2 * 14, x1 = 180 - sz[0] / 2 - 14;
    uint32_t v = (uint32_t)(x1 & 0xffff) | (uint32_t)w << 16;
    if (BADGE_FIT == v) return;
    BADGE_FIT = v;
    obj_set_pos(obj, x1, 33);
    obj_set_size(obj, w, 30);
}

/* The frame renderer copies the clean frame back over the stock badge rect (70,33..289,62) after drawing
 * the sweep, so the sweep never covered the badge. Called instead (patch 12) with that area: shrink it to
 * the clock pill (+2 px), then copy. */
extern void copy_rect(int32_t a[4]);
void badge_restore(int32_t a[4])
{
    uint32_t v = BADGE_FIT;
    int32_t x1 = (int32_t)(v & 0xffff), w = (int32_t)(v >> 16);
    if (x1 >= 72 && w >= 20 && x1 + w <= 288) { a[0] = x1 - 2; a[2] = x1 + w + 1; }
    copy_rect(a);
}

/* A slot's drawn position is on the round dial (r = 180 around 180,180), within r px of the centre.
 * The fetch reaches past the dial edge (fetch.c), so the closest aircraft can still be off screen. */
#define SLOT_XY(i) ((volatile float *)(S + 0x1a54u + 108u * (uint32_t)(i)))   /* dr.c slot_t: x, y */
static int on_dial(int32_t i, float r)
{
    float dx = SLOT_XY(i)[0] - 180.0f, dy = SLOT_XY(i)[1] - 180.0f;
    return dx * dx + dy * dy <= r * r;
}

void auto_card(void)
{
    badge_fit();
    if (VIEW == V_NONE || COUNT == 0) return;
    if (MODE != 0 && DEADLINE != 0) {
        int32_t sl = SEL;
        if ((uint32_t)sl < 16 && !on_dial(sl, 186.0f)) {    /* left the dial: hide, as "no info" does */
            DEADLINE = 0;
            REVISION = REVISION + 1;
            return;
        }
        if (sl == 0) return;                                 /* already showing the closest */
    }
    if (!on_dial(0, 176.0f)) return;                         /* closest not on screen yet */
    uint32_t now = (uint32_t)(esp_timer_get_time() / 1000);
    if (now - AUTO_LAST < 1000) return;
    AUTO_LAST = now;
    show_closest(now);
}

/* Routes adsb.lol marked implausible, which patch 6 now keeps: shown with a "?". 8 callsigns, RTC. */
#define UNV_N   8
#define UNV(k)  ((char *)(0x50001780u + 12u * (k)))
#define UNV_POS (*(volatile uint32_t *)0x500017E0u)

void route_unverified(const char *cs)                       /* from the route task (patch 6) */
{
    uint32_t k = UNV_POS % UNV_N;
    char *d = UNV(k);
    int n = 0;
    while (n < 11 && cs[n]) { d[n] = cs[n]; n++; }
    d[n] = 0;
    UNV_POS = k + 1;
}

static int unverified(const char *cs);

/* Short press trampoline, entered by jx from the stock handler 0x42017d94 (patch 5c) in its window:
 * a9 = now in ms, a5 = S + 0x1800, a7 = S, a2 = non-zero (caller repaints). */
__asm__(
"    .section .text.press_tramp, \"ax\"\n"
"    .align 4\n"
".Lk7208: .word 0x3fca7208\n"
".Lk7408: .word 0x3fca7408\n"
".Lkshow: .word 0x42017f47\n"            /* stock: select list[0] (closest) and show its card */
"    .global press_tramp\n"
"press_tramp:\n"
"    s32i   a9, a1, 8\n"
"    call8  press_shown\n"
"    beqz   a10, 1f\n"
"    l32i   a9, a1, 8\n"
"    l32r   a8, .Lk7208\n"
"    s32i   a8, a1, 0\n"                    /* what the stock "card visible" block set up */
"    l32r   a8, .Lk7408\n"
"    s32i   a8, a1, 16\n"
"    movi   a8, 1\n"
"    s32i   a8, a1, 20\n"
"    l32r   a8, .Lkshow\n"
"    jx     a8\n"
"1:  retw\n"
"    .text\n");

/* Text from packed little-endian words: no string literals in the code area. */
static void words(char *d, uint32_t a, uint32_t b, uint32_t c, uint32_t e)
{
    uint32_t w[4];
    w[0] = a; w[1] = b; w[2] = c; w[3] = e;
    for (int k = 0; k < 16; k++) d[k] = (char)(w[k / 4] >> (8 * (k % 4)));
}

static int logo_index(const char *cs)               /* ICAO airline prefix: 3 letters, then a digit */
{
    for (int k = 0; k < 3; k++) if (cs[k] < 'A' || cs[k] > 'Z') return -1;
    if (cs[3] < '0' || cs[3] > '9') return -1;
    uint32_t key = (uint8_t)cs[0] | (uint8_t)cs[1] << 8 | (uint8_t)cs[2] << 16;
    const uint32_t *codes = (const uint32_t *)DBUS(logo_codes);
    uint32_t n = *(const uint32_t *)DBUS(&logo_count);
    for (uint32_t k = 0; k < n; k++) if (codes[k] == key) return (int)k;
    return -1;
}

static int airline_callsign(const char *cs)          /* ICAO airline designator + flight number */
{
    for (int k = 0; k < 3; k++) if (cs[k] < 'A' || cs[k] > 'Z') return 0;
    return cs[3] >= '0' && cs[3] <= '9';
}

/* The route task's last result (/api/status route_last_result) is "<callsign>: ..." once it has
 * finished with this callsign; anything else means the lookup is still queued or running. */
#define ROUTE_STATUS ((const char *)0x3fc9cd10)
static int lookup_done(const char *cs)
{
    int n = 0;
    while (cs[n]) { if (ROUTE_STATUS[n] != cs[n]) return 0; n++; }
    return n > 0 && ROUTE_STATUS[n] == ':';
}

static int32_t text_w(const char *t, const void *font)
{
    int32_t sz[2] = {0, 0};
    text_size(sz, t, font, 0, 0, 0x1fffffff, 1);
    return sz[0];
}

static char *cat(char *d, const char *s, int max)    /* copy at most max chars of a RAM string */
{
    while (max-- > 0 && *s) *d++ = *s++;
    *d = 0;
    return d;
}

static int streq(const char *a, const char *b)
{
    while (*a && *a == *b) a++, b++;
    return *a == *b;
}

static int unverified(const char *cs)
{
    for (uint32_t k = 0; k < UNV_N; k++) if (cs[0] && streq(UNV(k), cs)) return 1;
    return 0;
}

/* The fonts are ASCII only: U+00C0..U+017F (Latin-1 Supplement, Latin Extended-A) to the base letter. */
__attribute__((section(".logo_data"), aligned(4))) const char translit[192] =
    "AAAAAAACEEEEIIIIDNOOOOOxOUUUUYTsaaaaaaaceeeeiiiidnooooo/ouuuuytyAaAaAaCcCcCcCcDdDdEeEeEeEeEeGgGgGgGg"
    "HhHhIiIiIiIiIiIiJjKkkLlLlLlLlLlNnNnNnnNnOoOoOoOoRrRrRrSsSsSsSsTtTtTtUuUuUuUuUuUuWwYyYZzZzZzs";

/* City name (UTF-8) as ASCII, at most max chars. first_word: stop at the first separator if at least 4
 * letters come before it ("Frankfurt am Main" -> "Frankfurt", "Tel Aviv" stays). */
static void city(char *d, const char *s, int max, int first_word)
{
    const uint8_t *t = DBUS(translit);
    int n = 0, sep = first_word;
    while (*s && n < max) {
        uint32_t c = (uint8_t)*s++;
        if (c >= 0x80) {
            if ((c & 0xe0) != 0xc0 || !*s) { while ((*s & 0xc0) == 0x80) s++; continue; }
            c = (c & 0x1f) << 6 | (*s++ & 0x3f);
            if (c >= 0xc0 && c < 0x180) c = t[c - 0xc0];
            else if (c >= 0x218 && c <= 0x21b) c = ((c & 2) ? 'T' : 'S') + (c & 1) * 32;   /* S/s/T/t comma */
            else continue;
        } else if (sep && (c == ' ' || c == '-' || c == '/' || c == '(' || c == ',')) {
            if (n >= 4) break;
            sep = 0;
        }
        d[n++] = (char)c;
    }
    d[n] = 0;
}

static char *gap(char *d, int n)
{
    while (n--) *d++ = ' ';
    *d = 0;
    return d;
}

/* " km" / " nm" / " mi" after the distance, by the distance_unit setting (config 0x3fca3c60 + 264, as the
 * stock card's own "%.1f %s": 0 nm, 1 km, 2 mi). Built char by char: no string constants in the code area. */
#define DIST_UNIT (*(volatile int32_t *)(0x3fca3c60u + 264))
static char *dist_unit(char *d, int sp)
{
    int32_t u = DIST_UNIT;
    if (sp) *d++ = ' ';
    if (u == 1) { *d++ = 'k'; *d++ = 'm'; }
    else if (u == 2) { *d++ = 'm'; *d++ = 'i'; }
    else { *d++ = 'n'; *d++ = 'm'; }
    *d = 0;
    return d;
}

/* t tenths as "N.d". */
static char *tenths(char *p, uint32_t t)
{
    uint32_t n = t / 10, dv = 1;
    while (dv * 10 <= n) dv *= 10;
    for (; dv; dv /= 10) *p++ = (char)('0' + n / dv % 10);
    *p++ = '.'; *p++ = (char)('0' + t % 10); *p = 0;
    return p;
}

/* Altitude. Stock metric is "%.0f" metres ("10973" "m"): show km with one decimal ("11.0 km"), metres below 1 km. */
static char *alt_txt(char *p, const char *f, int sp)
{
    const char *a = f + F_ALT, *u = f + F_ALT_UNIT;
    if (u[0] == 'm' && !u[1]) {
        uint32_t m = 0;
        int k = 0;
        while (k < 6 && a[k] >= '0' && a[k] <= '9') m = m * 10 + (uint32_t)(a[k++] - '0');
        if (k && !a[k] && m >= 1000) {                            /* below 1 km: metres */
            p = tenths(p, (m + 50) / 100);                            /* tenths of a km */
            p = gap(p, sp);
            *p++ = 'k'; *p++ = 'm'; *p = 0;
            return p;
        }
    }
    p = cat(p, a, 10);
    p = gap(p, sp);
    return cat(p, u, 6);
}

void fill_r(void *layer, uint32_t rgb, int32_t x1, int32_t y1, int32_t x2, int32_t y2, int32_t radius)
{
    uint32_t dsc[40];                                 /* lv_draw_rect_dsc_t, 160 bytes */
    rect_dsc_init(dsc);
    uint8_t *b = (uint8_t *)dsc;
    uint32_t c = color_hex(rgb);
    *(int32_t *)(b + 0x28) = radius;
    b[0x3e] = c; b[0x3f] = c >> 8; b[0x40] = c >> 16; /* bg colour */
    *(int32_t *)(b + 0x7c) = 0;                       /* border width */
    int32_t area[4] = {x1, y1, x2, y2};
    draw_rect(layer, dsc, area);
}

static void fill(void *layer, uint32_t rgb, int32_t x1, int32_t y1, int32_t x2, int32_t y2)
{
    fill_r(layer, rgb, x1, y1, x2, y2, 0);
}

/* Half-width of the visible circle (r = 180) at screen row y, minus a margin. */
static int32_t half_chord(int32_t y)
{
    int32_t dy = y - 180, r2 = 180 * 180 - dy * dy, h = 0;
    if (r2 <= 0) return 0;
    while ((h + 1) * (h + 1) <= r2) h++;
    return h - 6;
}

/* Draw logo k on a white tile at (x, y) (tile top-left); returns the tile width. */
static int32_t draw_logo(void *layer, int k, int32_t x, int32_t y)
{
    const uint8_t *L = DBUS(logo_imgs[k]);
    for (int p = 0; p < LOGO_N * LOGO_N; p++) {
        uint8_t v = L[64 + p / 2];
        const uint8_t *c = L + 4 * ((p & 1) ? (v & 15) : (v >> 4));
        uint32_t a = c[3], r = (c[0] * a + 255 * (255 - a)) / 255, g = (c[1] * a + 255 * (255 - a)) / 255,
                 b = (c[2] * a + 255 * (255 - a)) / 255;
        LOGO_BUF[p] = (uint16_t)((r >> 3) << 11 | (g >> 2) << 5 | (b >> 3));
    }
    uint32_t *h = LOGO_DSC;
    h[0] = 0x00001219;                                /* magic 0x19, LV_COLOR_FORMAT_RGB565, no flags */
    h[1] = LOGO_N | LOGO_N << 16;                     /* w, h */
    h[2] = LOGO_N * 2;                                /* stride */
    h[3] = LOGO_N * LOGO_N * 2;                       /* data size */
    h[4] = (uint32_t)LOGO_BUF;
    h[5] = h[6] = 0;
    fill_r(layer, 0xffffff, x, y, x + TILE - 1, y + TILE - 1, 5);
    uint32_t idsc[31];
    image_dsc_init(idsc);
    idsc[10] = (uint32_t)LOGO_DSC;
    int32_t a[4] = {x + 2, y + 2, x + 2 + LOGO_N - 1, y + 2 + LOGO_N - 1};
    draw_image(layer, idsc, a);
    return TILE;
}

/* Flag k (0 origin, 1 destination) for a country code; returns the dsc or 0. */
static const uint32_t *flag_dsc(int k, const char *iso)
{
    if (!iso[0]) return 0;
    const uint16_t *px = flag_find(iso);
    if (!px) return 0;
    uint32_t *h = FLAG_DSC(k);
    h[0] = 0x00001219;                                /* magic, RGB565, as the stock flags */
    h[1] = 16 | 12 << 16;
    h[2] = 32;
    h[3] = 384;
    h[4] = (uint32_t)px;                              /* stock table in DROM */
    h[5] = h[6] = 0;
    return h;
}

/* Filled right-pointing triangle (the fonts have no arrow glyphs): w columns, centred on yc. */
static void triangle(void *layer, uint32_t rgb, int32_t x, int32_t yc, int32_t w)
{
    for (int32_t k = 0; k < w; k++) {
        int32_t half = (w - k) * 5 / w;
        fill(layer, rgb, x + k, yc - half, x + k, yc + half);
    }
}

static void centred(void *layer, const char *t, const void *font, uint32_t rgb, int32_t y, int32_t line_h)
{
    if (!t[0]) return;
    int32_t maxw = 2 * half_chord(y + line_h - 3);
    int32_t w = text_w(t, font);
    if (w > maxw) w = maxw;                           /* draw_text clips to its box */
    draw_text(layer, t, font, rgb, CX - w / 2, y, w, line_h);
}


#ifdef CARD_DEBUG
#define DBG ((char *)0x3fc9cd10)        /* /api/status route_last_result buffer, 160 bytes */
static char *dnum(char *d, uint32_t v) { char t[12]; int n = 0; do { t[n++] = '0' + v % 10; v /= 10; } while (v); while (n) *d++ = t[--n]; *d = 0; return d; }
static char *dch(char *d, char a, char b) { *d++ = ' '; *d++ = a; *d++ = b; *d++ = '='; *d = 0; return d; }
static void debug_dump(uint32_t i, const char *call, int lk, const char *r)
{
    char *p = DBG, *e;
    p = dch(p, 'i', 'x'); p = dnum(p, i);
    p = dch(p, 's', 'l'); p = dnum(p, *(volatile uint32_t *)(S + 0x185c));
    const char *f = CARD(i);
    p = dch(p, 'r', 'f'); p = dnum(p, (uint8_t)f[F_ROUTE]);
    p = dch(p, 'o', 'd'); p = cat(p, f + F_ORIG, 6); *p++ = '/'; p = cat(p, f + F_DEST, 6);
    p = dch(p, 'a', 'r');                       /* cards with route flag: index:orig */
    for (uint32_t k = 0; k < 16; k++) if (CARD(k)[F_ROUTE]) { p = dnum(p, k); *p++ = ':'; p = cat(p, CARD(k) + F_ORIG, 4); *p++ = ','; }
    p = dch(p, 'c', 's'); p = cat(p, call, 12);
    p = dch(p, 'l', 'k'); p = dnum(p, lk);
    p = dch(p, 'c', '1'); e = cat(p, r + 10, 20); p = e;
    *p = 0;
}
#endif

/* Live distance. The stock distance text (CARD(i) + F_DIST, "%.1f" in the display unit) is written with each
 * data update (~10 s) and then stands still while dr.c moves the plane. At each new fix dist_fix() pairs that
 * text with the fix's radius in px to get the scale (display units per px; the map projection's scale is not
 * 167 px per range). dist_tick() (every smoother call) turns the selected plane's drawn radius into tenths
 * and re-renders the card when the shown value changes. */
#define DK      (*(volatile float *)0x50001864u)      /* units per px */
#define DK_KEY  (*(volatile uint32_t *)0x50001868u)   /* range bits ^ unit it was measured for */
#define DLIVE   (*(volatile int32_t *)0x5000186Cu)    /* selected plane's distance in tenths, -1 if none */
#define RANGE_BITS (*(volatile uint32_t *)(0x3fca3c60u + 152))
extern float sqrt_f(float v);                          /* route.c */

static float radius(int32_t i, int fix, float x, float y)
{
    if (!fix) { x = SLOT_XY(i)[0]; y = SLOT_XY(i)[1]; }
    x -= 180.0f; y -= 180.0f;
    return sqrt_f(x * x + y * y);
}

void dist_fix(uint32_t i, float x, float y)          /* dr.c, new fix in slot i */
{
    float r = radius((int32_t)i, 1, x, y);
    const char *q = CARD(i) + F_DIST;
    uint32_t t = 0;
    int k = 0, dot = 0;
    for (; k < 8 && ((q[k] >= '0' && q[k] <= '9') || (q[k] == '.' && !dot)); k++)
        if (q[k] == '.') dot = k; else t = t * 10 + (uint32_t)(q[k] - '0');
    if (r < 40.0f || !dot || k != dot + 2 || !t) return;  /* "N.d" only, far enough out for 0.1 precision */
    float d = (float)t * 0.1f / r, o = DK;
    uint32_t key = RANGE_BITS ^ (uint32_t)DIST_UNIT;
    if (DK_KEY == key && o > 0.0f && d > o * 0.8f && d < o * 1.25f) d = o * 0.75f + d * 0.25f;
    DK = d;
    DK_KEY = key;
}

void dist_tick(void)                                 /* dr.c, after the slots are updated */
{
    int32_t sl = SEL, v = -1;
    float k = DK;
    if (VIEW != V_NONE && MODE != 0 && DEADLINE != 0 && (uint32_t)sl < 16 && (uint32_t)sl < COUNT
        && DK_KEY == (RANGE_BITS ^ (uint32_t)DIST_UNIT) && k > 0.0f && k < 100.0f)
        v = (int32_t)(k * radius(sl, 0, 0, 0) * 10.0f + 0.5f);
    if (v != DLIVE) { DLIVE = v; REVISION = REVISION + 1; }
}

void card_draw(void *layer, uint32_t i)
{
    if (i >= 16) return;
    /* The painter (0x42016f98) also draws the unselected aircraft's cards (stock's small labels by each
     * plane), and keeps doing so with the card hidden. Show the panel only for the selected aircraft
     * (S+0x185c) while the card is on (mode S+20: 0 hidden). */
    if (*(volatile uint32_t *)(S + 20) == 0 || *(volatile int32_t *)(S + 0x185c) != (int32_t)i) return;
    if (DEADLINE == 0) return;                      /* "no info": card switched on for route lookups only */
    if (VIEW == V_NONE) VIEW = V_ROUTE;             /* shown by the stock path (hidden -> shown) */
    int light = LIGHT != 0;
    uint32_t c_bg = light ? 0xfcfcf6 : 0x19252b, c_line = light ? 0xbdc9c5 : 0x35464c;
    uint32_t c_acc = light ? 0x895300 : 0xffd078, c_txt = light ? 0x172b31 : 0xedf3f3;
    uint32_t c_sub = light ? 0x3b5158 : 0xc3cdd1;
    const char *f = CARD(i);

    fill(layer, c_bg, 0, BAND_Y, 359, 359);
    fill(layer, c_line, 0, BAND_Y, 359, BAND_Y + 1);

    /* line 1: [flag] origin > [flag] destination (cities if they fit, else codes); callsign if no route */
    char call[16], o[40], d[40], r[0x70];
    const char *cs = label_text(LABEL(L_CALLSIGN, i));
    call[0] = 0;
    if (cs) cat(call, cs, 12);
    /* The route comes from the route cache directly: stock copies it into the card fields only up to a
     * minute after it arrives. Fall back to the card fields if the cache entry has expired. */
    char oc[8], dc[8];
    int lk = route_lookup(call, r) && r[0] && r[5];
#ifdef CARD_DEBUG
    debug_dump(i, call, lk, r);
#endif
    if (lk) { cat(oc, r, 4); cat(dc, r + 5, 4); }
    else if (f[F_ROUTE] && f[F_ORIG] && f[F_DEST]) { cat(oc, f + F_ORIG, 7); cat(dc, f + F_DEST, 7); }
    else oc[0] = dc[0] = 0;
    int has_route = oc[0] && dc[0];
    int y1 = BAND_Y + 4;
    int lg = logo_index(call);
    int32_t wl = lg >= 0 ? TILE + 8 : 0;            /* logo tile + gap */
    int32_t ty = y1 - 1;                            /* tile top: text line is y1 + 1 .. y1 + 20 */
    int32_t maxw = 2 * half_chord(ty + TILE);
    if (!has_route && VIEW != V_CALLSIGN) {         /* route view without a route: [logo] status */
        char nr[16];
        if (!airline_callsign(call))
            words(nr, 0x76697250, 0x20657461, 0x67696c66, 0x00007468);    /* "Private flight" */
        else if (lookup_done(call))
            words(nr, 0x72206f4e, 0x6574756f, 0, 0);                       /* "No route" */
        else
            words(nr, 0x646e6946, 0x20676e69, 0x74756f72, 0x00000065);    /* "Finding route" */
        int32_t wn = text_w(nr, FONT_18), x = CX - (wl + wn) / 2;
        if (lg >= 0) x += draw_logo(layer, lg, x, ty) + 8;
        draw_text(layer, nr, FONT_18, c_sub, x, y1 + 1, wn, 20);
    } else if (has_route && VIEW != V_CALLSIGN) {
        /* flags from the stock built-in table: route cache ISO codes, else the card's own flag images */
        const uint32_t *fo = lk ? flag_dsc(0, r + 106) : 0, *fd = lk ? flag_dsc(1, r + 109) : 0;
        int same = f[F_ROUTE] && streq(f + F_ORIG, oc) && streq(f + F_DEST, dc);
        if (!fo && same && FLAG(i, 0)[4]) fo = FLAG(i, 0);
        if (!fd && same && FLAG(i, 1)[4]) fd = FLAG(i, 1);
        int32_t wa = ARROW_W, x, wo = 0, wd = 0, tot = 0;
        char q[2];
        q[0] = '?'; q[1] = 0;
        int uq = unverified(call);
        int32_t wq = uq ? text_w(q, FONT_18) : 0;
        /* Cities whenever they fit: 0 at 18 px, 1 at 16 px, 2 first word of long names, 3 the same without
         * the logo (the callsign view still has it); 4 the IATA codes. */
        int cities = lk && r[10] && r[58];
        const void *font = FONT_18;
        int32_t wlp = wl;
        for (int pass = cities ? 0 : 4; pass < 5; pass++) {
            font = (pass & 3) ? FONT_16 : FONT_18;
            wlp = pass == 3 ? 0 : wl;
            if (pass < 4) { city(o, r + 10, 30, pass >= 2); city(d, r + 58, 30, pass >= 2); }
            else { cat(o, oc, 7); cat(d, dc, 7); }
            wo = text_w(o, font); wd = text_w(d, font);
            tot = wlp + (fo ? FLAG_W + FLAG_GAP : 0) + wo + 8 + wa + 8 + (fd ? FLAG_W + FLAG_GAP : 0) + wd
                  + (uq ? 4 + wq : 0);
            if (tot <= maxw) break;
        }
        int32_t yt = y1 + 1 + (font == FONT_16) * 2;
        x = CX - tot / 2;
        if (wlp) x += draw_logo(layer, lg, x, ty) + 8;
        uint32_t idsc[31];                                        /* lv_draw_image_dsc_t, 124 bytes */
        if (fo) {
            image_dsc_init(idsc); idsc[10] = (uint32_t)fo;
            int32_t a[4] = {x, y1 + 5, x + FLAG_W - 1, y1 + 16};
            draw_image(layer, idsc, a);
            x += FLAG_W + FLAG_GAP;
        }
        draw_text(layer, o, font, c_txt, x, yt, wo, 20);   x += wo + 8;
        triangle(layer, c_acc, x, y1 + 11, wa);                    x += wa + 8;
        if (fd) {
            image_dsc_init(idsc); idsc[10] = (uint32_t)fd;
            int32_t a[4] = {x, y1 + 5, x + FLAG_W - 1, y1 + 16};
            draw_image(layer, idsc, a);
            x += FLAG_W + FLAG_GAP;
        }
        draw_text(layer, d, font, c_txt, x, yt, wd, 20);
        if (uq) { x += wd + 4; draw_text(layer, q, FONT_18, c_sub, x, y1 + 1, wq, 20); }
    } else if (call[0]) {                           /* [logo] callsign */
        int32_t wc = text_w(call, FONT_21), x = CX - (wl + wc) / 2;
        if (lg >= 0) x += draw_logo(layer, lg, x, ty) + 8;
        draw_text(layer, call, FONT_21, c_acc, x, y1, wc, 24);
    }

    /* line 2: altitude, speed, distance. centred() clips to the round screen's width at this height
     * (~182 px), and with km/h speeds the line is ~196 px: narrow the gaps, then drop the spaces before
     * the units, then fall back to the 11 px font, so the distance unit is never cut off. */
    char buf[64], *p = buf;
    const void *f2 = FONT_16;
    int32_t maxw2 = 2 * half_chord(BAND_Y + 28 + 18 - 3);
    for (int v = 0; v < 5; v++) {
        int g = v < 3 ? 3 - v : 1 + (v == 4), sp = v != 3;
        if (v == 4) f2 = FONT_11;
        p = buf;
        buf[0] = 0;
        if (f[F_ALT]) p = alt_txt(p, f, sp);
        if (f[F_SPD]) { if (p != buf) p = gap(p, g); p = cat(p, f + F_SPD, 10); p = gap(p, sp); p = cat(p, f + F_SPD_UNIT, 6); }
        if (f[F_DIST]) {
            if (p != buf) p = gap(p, g);
            const char *q = f + F_DIST;                  /* keep the number only, then our own unit */
            if (i == (uint32_t)SEL && DLIVE >= 0) p = tenths(p, (uint32_t)DLIVE);   /* live, see dist_tick */
            else {
                for (int k = 0; k < 10 && ((q[k] >= '0' && q[k] <= '9') || q[k] == '.' || q[k] == '-'); k++) *p++ = q[k];
                *p = 0;
            }
            p = dist_unit(p, sp);
        }
        if (text_w(buf, f2) <= maxw2) break;
    }
    centred(layer, buf, f2, c_txt, BAND_Y + 28 + (f2 == FONT_11) * 3, 18);

    /* line 3: type / operator */
    const char *sub = label_text(LABEL(L_SUBTITLE, i));
    if (sub) { cat(buf, sub, 40); centred(layer, buf, FONT_11, c_sub, BAND_Y + 47, 13); }
}

/* Top badge (replaces the stock badge draw 0x42015350(layer), called by the badge object and the radar
 * painter). Stock: a 220 x 30 pill at 70,33 with status, aircraft count + icon, clock and map status.
 * Now only the clock (the stock time label's text, kept up to date by the radar update), centred on the
 * screen in a pill sized to it; stock colours, font and theme. */
#define TIME_LABEL (*(void **)(0x3fca5608u + 28))
#define BADGE_Y1   33
#define BADGE_Y2   62
#define BADGE_PAD  14

void badge_draw(void *layer)
{
    void *lbl = TIME_LABEL;
    if (!lbl) return;
    const char *t = label_text(lbl);
    if (!t || !*t) return;
    int light = LIGHT != 0;
    uint32_t bg = light ? 0xfcfcf6 : 0x19252b, border = light ? 0xbdc9c5 : 0x35464c, txt = light ? 0x172b31 : 0xedf3f3;

    int32_t sz[2] = {0, 0};
    text_size(sz, t, FONT_18, 0, 0, 0x1fffffff, 1);
    int32_t x1 = CX - sz[0] / 2 - BADGE_PAD, x2 = x1 + sz[0] + 2 * BADGE_PAD - 1;

    uint32_t dsc[40];                                 /* lv_draw_rect_dsc_t, 160 bytes */
    rect_dsc_init(dsc);
    uint8_t *b = (uint8_t *)dsc;
    uint32_t c = color_hex(bg), k = color_hex(border);
    *(int32_t *)(b + 0x28) = (BADGE_Y2 - BADGE_Y1 + 1) / 2;
    b[0x3a] = 0xff; b[0x3b] = 0xff;
    b[0x3e] = c; b[0x3f] = c >> 8; b[0x40] = c >> 16;  /* bg colour */
    b[0x78] = k; b[0x79] = k >> 8; b[0x7a] = k >> 16;  /* border colour */
    *(int32_t *)(b + 0x7c) = 1;                        /* border width */
    int32_t area[4] = {x1, BADGE_Y1, x2, BADGE_Y2};
    draw_rect(layer, dsc, area);

    draw_text(layer, t, FONT_18, txt, CX - sz[0] / 2, 49 - sz[1] / 2, sz[0], sz[1]);
}
