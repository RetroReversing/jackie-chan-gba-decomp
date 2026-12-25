#include "common.h"

void loadRomEntryToBg(u16, u8, u8, u8, u16, void *);
void waitForKeyPress(void);

/** Shows ROM graphics entry 0x18 on background 2 until a key is pressed, then hides the layer again. */
void showBg2ScreenUntilKey(void) {
    *(vu16 *)0x0400000C = 0x1808;
    loadRomEntryToBg(0x18, 2, 0, 0, 0, 0);
    *(vu16 *)0x04000000 |= 0x400;
    waitForKeyPress();
    *(vu16 *)0x04000000 &= 0xFBFF;
}
