#include "common.h"

struct P { u8 m0; u8 m1; u8 pad[0x17]; u8 m19; u16 m1A; };
/**
 * Returns -1 when the current sprite's position has passed its limit, and 0 otherwise. The limit is
 * the sprite's m1 field shifted left by 13, minus 0xAB00. The caller treats any nonzero result as a
 * reason to stop the loop.
 */
s32 spriteBeyondLimit(void) {
    s32 hit = 0;
    struct P *sprite = *(struct P **)0x03000A30;

    s32 limit = sprite->m1 << 13;
    s32 pos = (sprite->m1A << 8) | sprite->m19;

    if (pos >= limit - 0xAB00) {
        hit--;
    }
    return hit;
}
