#include "common.h"

typedef struct { u16 id; u8 dy; s8 dx; u16 frame; u16 pad06; u32 pad08; } MenuItem;
typedef struct { u32 head; MenuItem items[4]; } MenuDesc;
typedef struct { s8 screen; u8 pad01[3]; MenuDesc *desc; u8 pad08[0x14]; u16 result; } Menu;
extern u16 gKeysPressed;
extern u8 gAnimPhase;       /* the menu's cursor here */
extern Menu D_030050E0;
void objTryAllocSlot(s32);
extern s32 D_03003E60;
void startIntroIfPending(void);
void seqStopIfActive(void);

/**
 * Input handler of the options menu. The rows turn the music on or off, open screen 3, leave the menu
 * with result 8, and go back; B goes back too. Returns the screen to show next, or -1 to leave the menu.
 */
s32 menuOptionsHandleInput(Menu *menu) {
    if ((gKeysPressed & 8) || (gKeysPressed & 1)) {
        objTryAllocSlot(0x30);
        switch (gAnimPhase) {
        case 0:
            D_03003E60 = !D_03003E60;
            if (D_03003E60)
                startIntroIfPending();
            else
                seqStopIfActive();
            break;
        case 1:
            return 3;
        case 2:
            D_030050E0.result = 8;
            return -1;
        case 3:
            return 0;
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
        objTryAllocSlot(0x31);
        return 0;
    }
    return menu->screen;
}
