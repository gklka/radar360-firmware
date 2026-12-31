/* Fetch aircraft beyond the dial's edge, so planes come in from off-screen with their track already
 * recorded (route.c), instead of popping up inside the circle.
 *
 * The data fetch 0x420083c0 uses the radar range (float nm at 0x3fca1cf0 + 152, the fetch task's config;
 * the display projection reads its own copy at 0x3fca3c60 + 152) twice:
 *     the request radius: ".../v2/point/%.6f/%.6f/%.0f" (adsb.lol) or ".../dist/%.0f" (adsb.fi), via
 *         __extendsfdf2 at 0x42008606 -> fetch_dist();
 *     the parser 0x42003c40's cut-off (0x42004304: distance > range -> skip the aircraft), passed on the
 *         stack at 0x420086b3 -> fetch_range().
 * Both get range + min(range, FETCH_EXTRA_MAX_NM): twice the range on a close-up dial, at most 6 nm more on
 * a wide one (the response and the 16 aircraft slots stay small). The list is sorted by distance, so the
 * planes on the dial still come first.
 */
#include <stdint.h>

#define FCFG               0x3fca1cf0u
#define F_LON              (*(volatile double *)(FCFG + 144))
#define F_RANGE            (*(volatile float *)(FCFG + 152))
#define FETCH_EXTRA_MAX_NM 6.0f

static float scaled(float r)
{
    if (!(r > 0.0f && r < 1000.0f)) return r;
    float extra = r < FETCH_EXTRA_MAX_NM ? r : FETCH_EXTRA_MAX_NM;
    return r + extra;
}

/* Replaces the call __extendsfdf2(range) that formats the request radius. */
double fetch_dist(float r)
{
    return (double)scaled(r);
}

/* Replaces "lon -> [sp + 0x14a0]; a9 = range" before the parser call: same store, scaled range. */
float fetch_range(volatile double *lon_dst)
{
    *lon_dst = F_LON;
    return scaled(F_RANGE);
}
