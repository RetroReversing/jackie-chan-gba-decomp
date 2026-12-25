#include "common.h"

extern u16 gTimerCountdown;
extern u8 gTimerExpired;

/**
 * Advances the shared timer countdown by one tick. When the countdown is non-zero it is decremented,
 * and when it reaches zero gTimerExpired is set so the timer owner can react. It is called from
 * SetEepromTimerIntr's update path.
 */
void EepromTimerIntr(void) {
    if (gTimerCountdown != 0) {
        s32 remaining = gTimerCountdown - 1;
        gTimerCountdown = remaining;
        if ((u16)remaining == 0) {
            gTimerExpired = 1;
        }
    }
}
