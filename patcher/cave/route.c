/* Route for the selected aircraft (the one the bottom card shows), drawn on the radar like FR24:
 *     solid accent line: the path it actually flew across the dial (recorded here, see trk_fix),
 *     dashed accent line: from the plane toward the destination airport (great circle), ending at the
 *     airport with a small dot if it is on the dial, else at the dial's edge.
 *
 * Hook: the radar painter 0x42016f98 draws into a canvas: it starts with lv_canvas_init_layer(canvas,
 * &layer) (0x4203e4cc, layer on its stack) and esp_timer_get_time(). Patch 8 replaces that pair with
 * route_hook(canvas, &layer), which does the same and draws the lines into that layer before the
 * trails, planes and cards; so the lines sit under the planes.
 *
 * Airport coordinates come from the stock route cache (0x3fca3548: 32 entries of 0x138 bytes, mutex
 * 0x3fca3540): callsign at +0, route text at +0x2c, the parsed route struct at +0xa0 whose
 * origin lat/lon and destination lat/lon doubles sit at +0x70/+0x78/+0x80/+0x88 (0x4200c3d8), expiry
 * (esp_timer us) at +0x130. Looked up once a second (or when the callsign changes) and kept in RTC.
 *
 * Screen projection (radar update 0x4201906e): x = 180 + east_nm / range * 167, y = 180 - north_nm /
 * range * 167; centre lat/lon = doubles at 0x3fca3c60 + 136 / + 144, range (float nm) at + 152.
 */
#include <stdint.h>

#define S          0x3fca5008u
#define LIGHT      (*(volatile uint8_t *)(S + 0x186b))
#define SEL        (*(volatile int32_t *)(S + 0x185c))
#define COUNT      (*(volatile uint32_t *)(S + 0x1860))
#define MODE       (*(volatile uint32_t *)(S + 20))
#define DEADLINE   (*(volatile uint32_t *)(0x3fca7208u + 84))
#define VIEW       (*(volatile uint32_t *)0x50001BE8u)
#define V_NONE     0x56490002u
#define LABEL(off, i) (*(void **)(S + (off) + 4u * (i)))
#define L_CALLSIGN 0x12a0

#define CFG        0x3fca3c60u
#define CLAT       (*(volatile double *)(CFG + 136))
#define CLON       (*(volatile double *)(CFG + 144))
#define RANGE_NM   (*(volatile float *)(CFG + 152))
#define RADIUS_PX  167.0f
#define EDGE_PX    179.0f

typedef struct {          /* 108-byte per-aircraft slot at S + 0x1a54 (see dr.c) */
    float x, y, tx, ty, hdg, thdg, line;
    int32_t pts[16];
    uint8_t cnt, pad0[3];
    uint32_t t96, t100;
    uint8_t active, pad1[3];
} slot_t;
#define SLOTS ((slot_t *)(S + 0x1a54))

#define RC_BASE    (*(uint8_t *volatile *)0x3fca3548u)
#define RC_MUTEX   (*(void *volatile *)0x3fca3540u)
#define RC_N       32
#define RC_SIZE    0x138

/* RTC slow memory, after card.c's 0x50001400..0x500017E8 */
typedef struct { uint32_t magic, last_ms; char key[12]; uint32_t have; float olat, olon, dlat, dlon; } rl_t;
#define RL         ((volatile rl_t *)0x50001800u)
#define RL_MAGIC   0x524c3031u                                   /* "RL01" */

extern int64_t esp_timer_get_time(void);

/* Breadcrumbs (RTC, survive a panic reset): last step reached in route_hook and the call count. */
#define BC        (*(volatile uint32_t *)0x50001840u)
#define BC_N      (*(volatile uint32_t *)0x50001844u)
#define BC_LAST   (*(volatile uint32_t *)0x50001848u)   /* uptime ms of the last call */
#define BC_SNAP   (*(volatile uint32_t *)0x5000184Cu)
#define BC_SNAPN  (*(volatile uint32_t *)0x50001850u)
#ifdef ROUTE_DEBUG
#define STEP(n)   (BC = (n))
#else
#define STEP(n)   ((void)0)
#endif
extern const char *label_text(void *label);
extern uint32_t color_hex(uint32_t rgb);
extern void line_dsc_init(void *dsc);
extern void draw_line(void *layer, const void *dsc);
extern void rect_dsc_init(void *dsc);
extern void draw_rect(void *layer, const void *dsc, const int32_t area[4]);
extern void canvas_init_layer(void *canvas, void *layer);     /* 0x4203e4cc (lv_canvas_init_layer), the painter's first call */
extern int sem_take(void *h, uint32_t ticks);
extern int sem_give(void *h, const void *item, uint32_t ticks, uint32_t pos);

static void sincos_deg(float deg, float *s, float *c)
{
    if (!(deg > -720.0f && deg < 720.0f)) { *s = 0.0f; *c = 1.0f; return; }   /* NaN/inf: no endless loop */
    while (deg >= 180.0f) deg -= 360.0f;
    while (deg < -180.0f) deg += 360.0f;
    float sign_c = 1.0f;
    if (deg > 90.0f) { deg = 180.0f - deg; sign_c = -1.0f; }
    else if (deg < -90.0f) { deg = -180.0f - deg; sign_c = -1.0f; }
    float x = deg * 0.017453292f, x2 = x * x;
    *s = x * (1.0f + x2 * (-0.16666667f + x2 * (0.0083333310f + x2 * (-0.00019840874f + x2 * 2.7525562e-6f))));
    *c = sign_c * (1.0f + x2 * (-0.5f + x2 * (0.041666638f + x2 * (-0.0013888378f + x2 * 2.4760495e-5f))));
}

static float sqrt_f(float v)
{
    if (!(v > 0.0f)) return 0.0f;
    union { float f; uint32_t u; } k = { v };
    k.u = 0x1fbd1df5u + (k.u >> 1);                              /* initial guess */
    float r = k.f;
    for (int i = 0; i < 4; i++) r = 0.5f * (r + v / r);
    return r;
}

/* callsign as the route cache stores it: spaces dropped, upper case, at most 11 chars */
static int norm(char *d, const char *s)
{
    int n = 0;
    if (!s) { d[0] = 0; return 0; }
    for (; *s && n < 11; s++) {
        char c = *s;
        if (c == ' ') continue;
        if (c >= 'a' && c <= 'z') c -= 32;
        d[n++] = c;
    }
    d[n] = 0;
    return n;
}

static int same(const volatile char *a, const char *b)
{
    for (int i = 0; i < 12; i++) { if (a[i] != b[i]) return 0; if (!b[i]) return 1; }
    return 1;
}

static int latlon_ok(float la, float lo)
{
    return la >= -90.0f && la <= 90.0f && lo >= -180.0f && lo <= 180.0f && !(la == 0.0f && lo == 0.0f);
}

#ifdef ROUTE_DEBUG
/* "RL <olat> <olon> <dlat> <dlon> c <clat> <clon>" (x1000) into the route status string, read via /api/status */
#define ROUTE_STATUS ((char *)0x3fc9cd10)
static char *dint(char *d, float f)
{
    int32_t v = (int32_t)(f * 1000.0f);
    char t[12]; int n = 0;
    *d++ = ' ';
    if (v < 0) { *d++ = '-'; v = -v; }
    do { t[n++] = '0' + v % 10; v /= 10; } while (v);
    while (n) *d++ = t[--n];
    *d = 0;
    return d;
}
static void debug_rl(const uint8_t *e, int found)
{
    const double *c = (const double *)(e + 0xa0 + 0x70);
    char *d = ROUTE_STATUS;
    *d++ = 'R'; *d++ = 'L'; *d++ = found ? '+' : '-';
    for (int k = 0; k < 4; k++) d = dint(d, (float)c[k]);
    *d++ = ' '; *d++ = 'c';
    d = dint(d, (float)CLAT); d = dint(d, (float)CLON);
}
#endif

static void lookup(const char *key)
{
    volatile rl_t *r = RL;
    void *h = RC_MUTEX;
    uint8_t *base = RC_BASE;
    if (!h || !base) return;
    STEP(5);
    if (sem_take(h, 0) != 1) return;
    STEP(6);                            /* route task busy: try again next frame */
    int64_t now = esp_timer_get_time();
    int found = 0;
    for (int k = 0; k < RC_N && !found; k++) {
        const uint8_t *e = base + k * RC_SIZE;
        if (!same((const volatile char *)e, key)) continue;
        if (*(const int64_t *)(e + 0x130) <= now) continue;    /* expired */
        if (!e[0x2c] || !e[0x31]) continue;                     /* no route codes */
        const double *c = (const double *)(e + 0xa0 + 0x70);
        float ola = (float)c[0], olo = (float)c[1], dla = (float)c[2], dlo = (float)c[3];
#ifdef ROUTE_DEBUG
        debug_rl(e, latlon_ok(ola, olo) && latlon_ok(dla, dlo));
#endif
        if (!latlon_ok(ola, olo) || !latlon_ok(dla, dlo)) continue;
        r->olat = ola; r->olon = olo; r->dlat = dla; r->dlon = dlo;
        found = 1;
    }
    STEP(7);
    sem_give(h, 0, 0, 0);
    STEP(8);
    r->have = found;
    for (int i = 0; i < 12; i++) r->key[i] = key[i];
    r->last_ms = (uint32_t)(now / 1000);
}

static void line(void *layer, uint32_t rgb, uint8_t opa, int32_t w, float x1, float y1, float x2, float y2)
{
    uint32_t dsc[21];                                          /* lv_draw_line_dsc_t, 84 bytes */
    line_dsc_init(dsc);
    uint8_t *b = (uint8_t *)dsc;
    int32_t *p = (int32_t *)(b + 40);                          /* p1 +40, p2 +48 (int32 points) */
    p[0] = (int32_t)(x1 + 0.5f); p[1] = (int32_t)(y1 + 0.5f);
    p[2] = (int32_t)(x2 + 0.5f); p[3] = (int32_t)(y2 + 0.5f);
    uint32_t c = color_hex(rgb);
    b[64] = c; b[65] = c >> 8; b[66] = c >> 16;
    *(int32_t *)(b + 68) = w;
    b[80] = opa;
    b[81] = (b[81] & ~3u) | 3u;                                /* round ends, as the stock trails */
    draw_line(layer, dsc);
}

static void dot(void *layer, uint32_t rgb, float x, float y, int32_t r)
{
    uint32_t dsc[40];
    rect_dsc_init(dsc);
    uint8_t *b = (uint8_t *)dsc;
    uint32_t c = color_hex(rgb);
    *(int32_t *)(b + 0x28) = r;
    b[0x3e] = c; b[0x3f] = c >> 8; b[0x40] = c >> 16;
    *(int32_t *)(b + 0x7c) = 0;
    int32_t xi = (int32_t)(x + 0.5f), yi = (int32_t)(y + 0.5f);
    int32_t area[4] = {xi - r, yi - r, xi + r, yi + r};
    draw_rect(layer, dsc, area);
}

/* One route leg from the plane at (px, py) [screen] / (plat, plon) [deg] toward the airport (alat, alon). */
static void leg(void *layer, float px, float py, float plat, float plon, float alat, float alon,
                float clat_cos, float px_per_nm, uint32_t rgb, uint8_t opa, int dashed)
{
    float s1, c1, s2, c2, sd, cd;
    sincos_deg(plat, &s1, &c1);
    sincos_deg(alat, &s2, &c2);
    sincos_deg(alon - plon, &sd, &cd);
    float e = sd * c2, n = c1 * s2 - s1 * c2 * cd;              /* great-circle initial bearing (vector) */
    float len = sqrt_f(e * e + n * n);
    if (len < 1e-6f) return;
    float dx = e / len, dy = -n / len;                         /* screen direction (y down) */

    float de = (alon - plon) * 60.0f * clat_cos, dn = (alat - plat) * 60.0f;
    float dist = sqrt_f(de * de + dn * dn) * px_per_nm;       /* px to the airport (flat, fine nearby) */

    float rx = px - 180.0f, ry = py - 180.0f;                  /* exit point of the dial */
    float bdot = rx * dx + ry * dy, cc = rx * rx + ry * ry - EDGE_PX * EDGE_PX;
    float disc = bdot * bdot - cc;
    if (disc < 0.0f) return;
    float t_edge = -bdot + sqrt_f(disc);
    if (!(t_edge > 0.0f && t_edge < 2.0f * EDGE_PX + 40.0f)) return;
    if (!(dist >= 0.0f)) return;

    const float start = 11.0f;                                 /* leave the plane icon clear */
    int at_airport = dist < t_edge;
    float t_end = at_airport ? dist : t_edge;
    if (t_end > start + 2.0f) {
        if (!dashed) line(layer, rgb, opa, 2, px + dx * start, py + dy * start, px + dx * t_end, py + dy * t_end);
        else for (int k = 0; k < 40; k++) {
            float t = start + 11.0f * (float)k;
            if (t >= t_end) break;
            float t2 = t + 6.0f;
            if (t2 > t_end) t2 = t_end;
            line(layer, rgb, opa, 2, px + dx * t, py + dy * t, px + dx * t2, py + dy * t2);
        }
    }
    if (at_airport) dot(layer, rgb, px + dx * dist, py + dy * dist, 3);
}

/* Flown tracks, recorded on the device for every aircraft on the dial (the feed only covers the dial's
 * radius, so this is all of the real path that can be on screen). Each data update gives a new fix
 * (dr.c calls trk_fix with it); a fix at least TRK_STEP px from the track's last point is appended. Keyed by callsign (slots are re-sorted by distance every update).
 * When a track is full, every other point is dropped so it still reaches back to where it started.
 * RTC slow memory 0x50000C00..0x50001340; cleared when the range or the centre changes. */
typedef struct { float fx, fy, wx, wy; uint32_t t0; } dr_t;        /* dr.c */
#define DR_FIX(i)  ((volatile dr_t *)(0x50001C00u + 20u * (i)))
#define TRK_N      16
#define TRK_PTS    24
#define TRK_STEP   4.0f
typedef struct { char cs[12]; uint32_t seen; uint8_t n, pad[3]; int16_t p[TRK_PTS][2]; } trk_t;   /* x, y in 1/4 px */
_Static_assert(sizeof(trk_t) == 116, "track layout");
#define TRK        ((volatile trk_t *)0x50000C00u)
#define TRK_MAGIC  (*(volatile uint32_t *)0x50001380u)
#define TRK_RANGE  (*(volatile float *)0x50001384u)
#define TRK_CLAT   (*(volatile float *)0x50001388u)
#define TRK_CLON   (*(volatile float *)0x5000138Cu)
#define TRK_LAST   (*(volatile uint32_t *)0x50001390u)
#define TRK_MAGIC_V 0x54524b32u                                          /* "TRK2": drops p20/p21 tracks */

static volatile trk_t *trk_find(const char *key, uint32_t now, int create)
{
    volatile trk_t *old = TRK;
    for (int k = 0; k < TRK_N; k++) {
        volatile trk_t *t = &TRK[k];
        if (t->cs[0] && same(t->cs, key)) return t;
        if (!t->cs[0] || now - t->seen > now - old->seen) old = t;    /* empty or least recently seen */
    }
    if (!create) return 0;
    for (int i = 0; i < 12; i++) old->cs[i] = key[i];
    old->n = 0;
    old->seen = now;
    return old;
}

static void trk_check(uint32_t now)
{
    float range = RANGE_NM, clat = (float)CLAT, clon = (float)CLON;
    if (TRK_MAGIC != TRK_MAGIC_V || TRK_RANGE != range || TRK_CLAT != clat || TRK_CLON != clon) {
        for (int k = 0; k < TRK_N; k++) { TRK[k].cs[0] = 0; TRK[k].n = 0; }
        TRK_RANGE = range; TRK_CLAT = clat; TRK_CLON = clon; TRK_LAST = now;
        TRK_MAGIC = TRK_MAGIC_V;
    }
}

/* Called by dr_tick (dr.c) when slot i gets a new reported position (x, y) [screen px]. dr_tick runs
 * right after the data update that wrote both the slot's target and its callsign label, so the two
 * belong to the same aircraft. (Reading the label in the painter could pair a reused slot's new
 * callsign with the previous aircraft's last fix: a long line back to where that one left the dial.)
 * A jump no aircraft can fly since its last fix restarts the track instead of joining it. */
void trk_fix(uint32_t i, float x, float y)
{
    uint32_t now = (uint32_t)(esp_timer_get_time() / 1000);
    trk_check(now);
    if (i >= 16) return;
    if (!(x > -200.0f && x < 560.0f && y > -200.0f && y < 560.0f)) return;   /* fetch.c: up to 2x the dial */
    char key[12];
    if (!norm(key, label_text(LABEL(L_CALLSIGN, i)))) return;
    volatile trk_t *t = trk_find(key, now, 1);
    uint32_t dt = now - t->seen;
    t->seen = now;
    int16_t xi = (int16_t)(x * 4.0f), yi = (int16_t)(y * 4.0f);
    if (t->n) {
        float dx = (float)(xi - t->p[t->n - 1][0]) * 0.25f, dy = (float)(yi - t->p[t->n - 1][1]) * 0.25f;
        float d2 = dx * dx + dy * dy;
        if (d2 < TRK_STEP * TRK_STEP) return;
        float range = RANGE_NM;
        float max_px = 30.0f;                                          /* 700 kt since the last fix, plus slack */
        if (range > 0.1f && dt < 120000u) max_px += (float)dt * (700.0f / 3600000.0f) * RADIUS_PX / range;
        if (dt >= 120000u || d2 > max_px * max_px) t->n = 0;          /* not the same flight path: start over */
    }
    if (t->n >= TRK_PTS) {                                             /* full: keep every other point */
        int m = 0;
        for (int k = 0; k < TRK_PTS; k += 2, m++) { t->p[m][0] = t->p[k][0]; t->p[m][1] = t->p[k][1]; }
        t->n = (uint8_t)m;
    }
    t->p[t->n][0] = xi; t->p[t->n][1] = yi;
    t->n = t->n + 1;
}

/* The selected aircraft's flown track, ending short of its icon at the drawn position (px, py). */
static void trk_draw(void *layer, const char *key, float px, float py, uint32_t rgb, uint32_t now)
{
    volatile trk_t *t = trk_find(key, now, 0);
    if (!t || !t->n) return;
    float x0 = t->p[0][0] * 0.25f, y0 = t->p[0][1] * 0.25f;
    for (int k = 1; k <= t->n; k++) {
        float x1, y1;
        if (k < t->n) { x1 = t->p[k][0] * 0.25f; y1 = t->p[k][1] * 0.25f; }
        else { x1 = px; y1 = py; }
        float dxp = x1 - px, dyp = y1 - py, gap = 11.0f;
        if (dxp * dxp + dyp * dyp < gap * gap) {                     /* this segment reaches the icon */
            float dx = x1 - x0, dy = y1 - y0, len = sqrt_f(dx * dx + dy * dy);
            float d0x = x0 - px, d0y = y0 - py, d0 = sqrt_f(d0x * d0x + d0y * d0y);
            if (len > 0.5f && d0 > gap) {
                float f = (d0 - gap) / len;
                if (f > 1.0f) f = 1.0f;
                line(layer, rgb, 200, 2, x0, y0, x0 + dx * f, y0 + dy * f);
            }
            break;
        }
        line(layer, rgb, 200, 2, x0, y0, x1, y1);
        x0 = x1; y0 = y1;
    }
}

#ifdef TRK_DEBUG
/* Once a second: "S<sel> <cs>@x,y ... T<n>:x,y ..." (drawn slot positions, then the selected track) into
 * the route status string, read via /api/status. */
#define TRK_DBG_LAST (*(volatile uint32_t *)0x50001854u)
static char *dnum(char *d, int32_t v)
{
    char t[12]; int n = 0;
    if (v < 0) { *d++ = '-'; v = -v; }
    do { t[n++] = '0' + v % 10; v /= 10; } while (v);
    while (n) *d++ = t[--n];
    return d;
}
static void trk_debug(uint32_t now)
{
    if (now - TRK_DBG_LAST < 1000) return;
    TRK_DBG_LAST = now;
    char *d = (char *)0x3fc9cd10, *end = d + 150;
    *d++ = 'S'; d = dnum(d, SEL); *d++ = ' ';
    uint32_t n = COUNT; if (n > 16) n = 16;
    for (uint32_t i = 0; i < n && d < end - 24; i++) {
        if (!SLOTS[i].active) continue;
        char key[12];
        norm(key, label_text(LABEL(L_CALLSIGN, i)));
        for (int k = 0; k < 7 && key[k]; k++) *d++ = key[k];
        *d++ = '@'; d = dnum(d, (int32_t)SLOTS[i].x); *d++ = ','; d = dnum(d, (int32_t)SLOTS[i].y); *d++ = ' ';
    }
    int32_t i = SEL;
    if (i >= 0 && i < 16 && (uint32_t)i < n) {
        char key[12];
        if (norm(key, label_text(LABEL(L_CALLSIGN, i)))) {
            volatile trk_t *t = trk_find(key, now, 0);
            if (t) {
                *d++ = 'T'; d = dnum(d, t->n); *d++ = ':';
                for (int k = 0; k < t->n && d < end - 10; k++) {
                    d = dnum(d, t->p[k][0] / 4); *d++ = ','; d = dnum(d, t->p[k][1] / 4); *d++ = ' ';
                }
            }
        }
    }
    *d = 0;
}
#endif

static void route_lines(void *layer)
{
    uint32_t now = (uint32_t)(esp_timer_get_time() / 1000);
    trk_check(now);
#ifdef TRK_DEBUG
    trk_debug(now);
#endif
    if (MODE == 0 || DEADLINE == 0 || VIEW == V_NONE) return;
    int32_t i = SEL;
    if (i < 0 || i >= 16 || (uint32_t)i >= COUNT) return;
    const slot_t *s = &SLOTS[i];
    if (!s->active) return;
    float px = s->x, py = s->y;
    if (!(px > -20.0f && px < 380.0f && py > -20.0f && py < 380.0f)) return;

    STEP(3);
    char key[12];
    if (!norm(key, label_text(LABEL(L_CALLSIGN, i)))) return;
    STEP(4);
    int light = LIGHT != 0;
    uint32_t c_acc = light ? 0x895300 : 0xffd078;
    trk_draw(layer, key, px, py, c_acc, now);                       /* where it actually flew */

    volatile rl_t *r = RL;
    if (r->magic != RL_MAGIC) { r->magic = RL_MAGIC; r->have = 0; r->key[0] = 0; r->last_ms = now - 10000; }
    if (!same(r->key, key) || now - r->last_ms >= 1000) {
        if (!same(r->key, key)) r->have = 0;
        lookup(key);
    }
    if (!r->have || !same(r->key, key)) return;

    float range = RANGE_NM;
    if (!(range > 0.1f && range < 1000.0f)) return;
    float px_per_nm = RADIUS_PX / range;
    float clat = (float)CLAT, clon = (float)CLON, sc, cc;
    sincos_deg(clat, &sc, &cc);
    if (cc < 0.01f) return;
    if (!latlon_ok(clat, clon) || !latlon_ok(r->dlat, r->dlon)) return;
    float plat = clat + (180.0f - py) / px_per_nm / 60.0f;
    float plon = clon + (px - 180.0f) / px_per_nm / (60.0f * cc);
    STEP(9);
    leg(layer, px, py, plat, plon, r->dlat, r->dlon, cc, px_per_nm, c_acc, 170, 1);   /* where it is going */
    STEP(11);
}

/* Patch 8: replaces "0x4203e4cc(layer, area); t = esp_timer_get_time()" at the painter's start. */
#ifdef ROUTE_DEBUG
static char *put_u(char *d, uint32_t v)
{
    char t[12]; int n = 0;
    *d++ = ' ';
    do { t[n++] = '0' + v % 10; v /= 10; } while (v);
    while (n) *d++ = t[--n];
    *d = 0;
    return d;
}
#endif

int64_t route_hook(void *canvas, void *layer)
{
#ifdef ROUTE_DEBUG
    uint32_t ms = (uint32_t)(esp_timer_get_time() / 1000);
    if (BC_LAST > ms) { BC_SNAP = BC; BC_SNAPN = BC_N; BC_N = 0; }  /* new boot: keep the last boot's crumbs */
    BC_LAST = ms;
    BC_N = BC_N + 1;
    STEP(1);
    char *st = (char *)0x3fc9cd10;                                  /* route status: "No route requested" */
    if (st[0] == 'N' && st[1] == 'o' && st[2] == ' ') {
        char *d = st; *d++ = 'B'; *d++ = 'C';
        d = put_u(d, BC_SNAP); d = put_u(d, BC_SNAPN);
    }
#endif
    canvas_init_layer(canvas, layer);       /* the painter's layer (stack local), what its trails draw into */
    STEP(2);
#ifndef ROUTE_OFF
    route_lines(layer);
#else
    (void)route_lines;
#endif
    STEP(0);
    return esp_timer_get_time();
}
