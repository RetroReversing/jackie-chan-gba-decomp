#include "common.h"

typedef struct { u16 id; u8 dy; s8 dx; u16 frame; u16 pad06; u32 pad08; } MenuItem;
typedef struct { u32 head; MenuItem items[4]; } MenuDesc;
typedef struct { s8 screen; u8 pad01[3]; MenuDesc *desc; u8 pad08[0x14]; u16 result; } Menu;
extern u16 gKeysPressed;
extern u8 gAnimPhase;       /* the menu's cursor here */
extern Menu D_030050E0;
void objTryAllocSlot(s32);
extern u8 idleRateShift;
extern u8 D_03003E10;
extern u8 D_0802267E;

/**
 * Input handler of the difficulty menu. A or Start stores the cursor row as the difficulty and leaves the
 * menu with result 2, except on the last row, which goes back to the first screen as B does. Returns the
 * screen to show next, or -1 to leave the menu.
 */
s32 menuDifficultyHandleInput(Menu *menu) {
    if ((gKeysPressed & 8) || (gKeysPressed & 1)) {
        objTryAllocSlot(0x30);
        idleRateShift = gAnimPhase;
        switch (gAnimPhase) {
        case 0:
        case 1:
        case 2:
            menu->result = 2;
            D_03003E10 = D_0802267E;
            return -1;
        case 3:
            return 0;
        }
    }
    if ((gKeysPressed & 0x40) && gAnimPhase != 0) {
        objTryAllocSlot(0x32);
        gAnimPhase--;
        if (D_030050E0.desc->items[gAnimPhase].id == 0xFFFF)
            gAnimPhase++;
    } else if ((gKeysPressed & 0x80) && gAnimPhase < 3) {
        objTryAllocSlot(0x32);
        gAnimPhase++;
        if (D_030050E0.desc->items[gAnimPhase].id == 0xFFFF)
            gAnimPhase--;
    }
    if (gKeysPressed & 2) {
        objTryAllocSlot(0x31);
        return 0;
    }
    return menu->screen;
}
