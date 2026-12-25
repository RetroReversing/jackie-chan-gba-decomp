#include "common.h"

/**
 * Counts down the two 16-bit timers stored at +0x120 and +0x122 in an actor, stopping each at zero.
 * actorUpdateTimers calls it once per frame.
 */
void actorTickCounters(s32 actor) {
    u16 *timer;
    u32 i;

    i = 0;
    timer = (u16 *)(actor + 0x120);
    do {
        u16 value = *timer;
        if (value != 0) {
            *timer = value - 1;
        }
        timer += 1;
        i += 1;
    } while (i <= 1U);
}
