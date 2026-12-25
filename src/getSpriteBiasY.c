#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
/**
 * Returns the signed 32-bit value stored at 0x030031F4, the Y component of the scroll offset. The
 * sprite-offset update in cameraUpdateScroll adds it, shifted left by 7, to the target Y position.
 */
s32 getSpriteBiasY(void) {
    return *(s32 *)0x030031F4;
}
