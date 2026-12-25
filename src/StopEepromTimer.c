#include "common.h"

extern volatile u8 gTimerChannel;
extern u16 D_03003864;
/**
 * Ends a link-queue write started by StartEepromTimer. It zeroes the two halfwords at the queue cursor
 * kept at 0x03003860, turns off the timer interrupt bit (8 << timer index) in REG_IE, and restores
 * REG_IME from the value StartEepromTimer saved at 0x03003864.
 */
void StopEepromTimer(void) {
    u16 *cursor = *(u16 * volatile *)0x03003860;
    *cursor = 0;
    cursor++;
    *(u16 * volatile *)0x03003860 = cursor;
    *cursor = 0;
    cursor--;
    *(u16 * volatile *)0x03003860 = cursor;
    *(volatile u16 *)0x04000208 = 0;
    *(volatile u16 *)0x04000200 &= ~(8 << gTimerChannel);
    *(volatile u16 *)0x04000208 = D_03003864;
}
