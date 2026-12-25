#include "common.h"

typedef struct { u16 id; u8 dy; s8 dx; u16 frame; u16 pad06; u32 pad08; } MenuItem;
typedef struct { u32 head; MenuItem items[4]; } MenuDesc;
typedef struct { s8 screen; u8 pad01[3]; MenuDesc *desc; u8 pad08[0x14]; u16 result; } Menu;
extern u16 gKeysPressed;
extern u8 gAnimPhase;       /* the menu's cursor here */
extern Menu D_030050E0;
void objTryAllocSlot(s32);
s32 loadSaveSnapshot(Menu *);

/**
 * Input handler of the first menu screen. A or Start picks the row under the cursor, up and down move the
 * cursor past no empty row, and B plays the refusal sound. Returns the screen to show next: the current
 * one, another one, or -1 to leave the menu with a result.
 */
s32 menuTitleHandleInput(Menu *menu) {
    if ((gKeysPressed & 8) || (gKeysPressed & 1)) {
        objTryAllocSlot(0x30);
        switch (gAnimPhase) {
        case 0:
            return 2;
        case 1:
            menu->result = 7;
            return -1;
        case 2:
            return 1;
        case 3:
            return loadSaveSnapshot(menu);
        }
    }
    if ((gKeysPressed & 0x40) && gAnimPhase != 0) {
        gAnimPhase--;
        if (D_030050E0.desc->items[gAnimPhase].id == 0xFFFF)
            gAnimPhase++;
        else
            objTryAllocSlot(0x32);
    } else if ((gKeysPressed & 0x80) && gAnimPhase < 3) {
        gAnimPhase++;
        if (D_030050E0.desc->items[gAnimPhase].id == 0xFFFF)
            gAnimPhase--;
        else
            objTryAllocSlot(0x32);
    }
    if (gKeysPressed & 2) {
        objTryAllocSlot(0x33);
        return 0;
    }
    return menu->screen;
}
