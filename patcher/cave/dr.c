/* Dead reckoning for the Radar360 0.4.49 flight radar (code-area routine, linked at CAVE_BASE).
 *
 * Stock behaviour: every data update (~10 s) writes each aircraft slot's target (tx, ty) = the reported
 * position in screen px. The motion smoother 0x42016ad4 (every >= 30 ms) eases the drawn position toward
 * the target with tau ~0.52 s, so a plane glides to its last fix within a second and then sits still
 * until the next update.
 *
 * dr_tick() runs at the start of every smoother call (via a trampoline). It keeps each slot's last
 * reported fix and moves the target along the track at ground speed:
 *     target = fix + v * (time since that fix arrived + LEAD_S)
 * The stock easing then follows a moving target, so planes move continuously like FR24.
 *
 * Constraints: no .data/.rodata/.bss (IROM is instruction-bus only; constants come from l32r literals),
 * state lives in RTC slow memory, only ROM helpers are called.
 */
#include <stdint.h>

#define S          0x3fca5008u               /* radar card/aircraft state */
#define COUNT      (*(volatile uint32_t *)(S + 0x1860))
#define RANGE_NM   (*(volatile float *)(0x3fca3c60u + 152))
#define MAX_SLOTS  16
#define RADIUS_PX  167.0f                    /* x = 180 + east_nm / range * 167 (update 0x4201906e) */

#define LEAD_S     2.0f   /* report age (~1-1.5 s) plus the stock easing lag (tau 0.52 s) */
#define MAX_AGE_S  25.0f  /* stop extrapolating if no new fix arrives (feed down, aircraft lost) */

typedef struct {          /* 108-byte per-aircraft slot at S + 0x1a54 */
    float x, y;           /* +0  drawn position (eased) */
    float tx, ty;         /* +8  target position, written by the data update */
    float hdg, thdg;      /* +16 drawn / target track, degrees */
    float line;           /* +24 speed-line length = fminf(gs / 35 + 6, 24) px (0 if no gs) */
    int32_t pts[16];      /* +28 trail */
    uint8_t cnt, pad0[3]; /* +92 */
    uint32_t t96, t100;   /* +96 */
    uint8_t active, pad1[3]; /* +104 */
} slot_t;
_Static_assert(sizeof(slot_t) == 108, "slot layout");
#define SLOTS ((slot_t *)(S + 0x1a54))

typedef struct { float fx, fy, wx, wy; uint32_t t0; } dr_t;   /* fix, last written target, fix time */
#define DR_MAGIC  (*(volatile uint32_t *)0x50001BF0u)
#define DR        ((dr_t *)0x50001C00u)                         /* 16 * 20 B, RTC slow memory */
#define MAGIC     0x44523031u                                   /* "DR01" */

extern int64_t esp_timer_get_time(void);

/* sin and cos of an angle in degrees, max error ~1e-4 (plenty for sub-pixel motion). */
static void sincos_deg(float deg, float *s, float *c)
{
    while (deg >= 180.0f) deg -= 360.0f;
    while (deg < -180.0f) deg += 360.0f;
    float sign_c = 1.0f;
    if (deg > 90.0f) { deg = 180.0f - deg; sign_c = -1.0f; }
    else if (deg < -90.0f) { deg = -180.0f - deg; sign_c = -1.0f; }
    float x = deg * 0.017453292f, x2 = x * x;     /* |x| <= pi/2 */
    *s = x * (1.0f + x2 * (-0.16666667f + x2 * (0.0083333310f + x2 * (-0.00019840874f + x2 * 2.7525562e-6f))));
    *c = sign_c * (1.0f + x2 * (-0.5f + x2 * (0.041666638f + x2 * (-0.0013888378f + x2 * 2.4760495e-5f))));
}

extern void auto_card(void);                                 /* card.c */
extern void trk_fix(uint32_t i, float x, float y);           /* route.c: flown tracks */
extern void dist_fix(uint32_t i, float x, float y);          /* card.c: live distance scale */
extern void dist_tick(void);                                 /* card.c: live distance */

void dr_tick(void)
{
    auto_card();
    uint32_t now = (uint32_t)esp_timer_get_time();          /* us, wraps every 71 min: differences stay valid */
    if (DR_MAGIC != MAGIC) {
        for (int i = 0; i < MAX_SLOTS; i++) { DR[i].fx = DR[i].fy = DR[i].wx = DR[i].wy = -1e9f; DR[i].t0 = now; }
        DR_MAGIC = MAGIC;
    }
    float range = RANGE_NM;
    if (!(range > 0.1f && range < 1000.0f)) return;
    float px_per_kt_s = RADIUS_PX / range * (1.0f / 3600.0f);  /* px per second per knot */

    uint32_t n = COUNT;
    if (n > MAX_SLOTS) n = MAX_SLOTS;
    for (uint32_t i = 0; i < n; i++) {
        slot_t *s = &SLOTS[i];
        dr_t *m = &DR[i];
        if (!s->active) continue;
        float tx = s->tx, ty = s->ty;
        if (tx != m->wx || ty != m->wy) {                    /* the data update wrote a target */
            if (tx != m->fx || ty != m->fy) {                /* a new fix (not the same one rewritten) */
                m->t0 = now;
                trk_fix(i, tx, ty);
                dist_fix(i, tx, ty);
            }
            m->fx = tx; m->fy = ty;
        }
        float line = s->line, gs = 0.0f;
        if (line >= 23.99f) gs = 630.0f;                     /* speed line saturates at 630 kt */
        else if (line > 6.5f) gs = (line - 6.0f) * 35.0f;
        float age = (float)(now - m->t0) * 1e-6f + LEAD_S;
        if (age > MAX_AGE_S) age = MAX_AGE_S;
        float d = gs * px_per_kt_s * age, sn, cs;
        sincos_deg(s->thdg, &sn, &cs);
        float nx = m->fx + d * sn, ny = m->fy - d * cs;
        s->tx = nx; s->ty = ny;
        m->wx = nx; m->wy = ny;
    }
    dist_tick();
}
