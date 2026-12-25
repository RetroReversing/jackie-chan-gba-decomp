#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
/**
 * Returns the bias word at 0x030031F0 for the sprite X offset. Its callers add it, shifted left by 7,
 * to the X offset; the meaning of the word is not yet confirmed.
 */
s32 getSpriteBiasX(void) {
    return *(s32 *)0x030031F0;
}
