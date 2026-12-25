#include "common.h"

typedef struct {
    s32 ampX, ampY, ampZ;     /* random range per axis, scaled by the random value */
    s32 x, y, z;              /* current offset */
    s32 f18;
    s32 tx, ty, tz;           /* target offset for the current hop */
    s32 dx, dy, dz;           /* per-frame step toward the target */
    s32 hopLimit;             /* -1 means repeat forever */
    s32 hopsLeft;
    s32 timer;
    s32 state;
} ScreenShake;
extern ScreenShake gShake;
extern s32 gShakeActive;
extern s32 gShakeOffsetX;
extern s32 gShakeOffsetY;
s32 randNext(void);

static inline s32 Clamp(s32 v, s32 lo, s32 hi) {
    if (v > hi) return hi;
    if (v < lo) return lo;
    return v;
}

/**
 * Runs one frame of the screen shake while gShakeActive is set. The shake is a state machine on
 * gShake.state: it picks a random target offset per axis, moves toward it, and repeats for
 * gShake.hopsLeft more hops before easing back to zero. The clamped offset (+/-7) goes into
 * gShakeOffsetX and gShakeOffsetY. arg0 is the frame time step.
 */
void screenShakeUpdate(s32 arg0) {
    s32 a, b, c;

    if (gShakeActive != 0) {
        switch (gShake.state) {
        case 4:
            gShake.timer -= arg0;
            gShake.x += gShake.dx;
            gShake.y += gShake.dy;
            gShake.z += gShake.dz;
            if (gShake.timer > 0) {
                break;
            }
        case 0:
            a = ((randNext() >> 16) * gShake.ampX) >> 16;
            b = ((randNext() >> 16) * gShake.ampY) >> 16;
            c = ((randNext() >> 16) * gShake.ampZ) >> 16;
            gShake.tx = a;
            gShake.ty = b;
            gShake.tz = c;
            gShake.dx = (a - gShake.x) >> 2;
            gShake.dy = (b - gShake.y) >> 2;
            gShake.dz = (c - gShake.z) >> 2;
            gShake.timer = 4;
            if (--gShake.hopsLeft > 0 || gShake.hopLimit == -1) {
                gShake.state = 4;
            } else {
                gShake.state = 2;
            }
            break;
        case 2:
            gShake.dx = gShake.x >> 3;
            gShake.dy = gShake.y >> 3;
            gShake.dz = gShake.z >> 3;
            gShake.timer = 8;
        case 3:
            gShake.x = gShake.x - gShake.dx - gShake.dx - gShake.dx;
            gShake.timer -= arg0;
            if (gShake.timer > 0) {
                gShake.state = 3;
                break;
            }
        case 1:
        default:
            gShake.x = 0;
            gShake.y = 0;
            gShake.z = 0;
            gShakeOffsetX = gShakeOffsetY = 0;
            gShakeActive = 0;
            break;
        }
        if (gShakeActive != 0) {
            gShakeOffsetX = Clamp(gShake.x, -7, 7);
            gShakeOffsetY = Clamp(gShake.y, -7, 7);
        }
    }
}
