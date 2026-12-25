#include "common.h"

/**
 * Advances the game's pseudo-random generator (state in gRandSeed) and returns the new value. The step
 * is seed = 9*seed + 0x3FFFFFDD, a linear congruential update. Many AI and spawn routines call it to
 * pick random values.
 */
s32 randNext(void) {
    s32 *seedPtr = (s32 *)0x03000B34;
    s32 seed = *seedPtr;
    return *seedPtr = seed + (seed << 3) + 0x3FFFFFDD;
}
