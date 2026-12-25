#include "common.h"

typedef struct { u16 id; u8 dy; s8 dx; u16 frame; u16 pad06; u32 pad08; } MenuItem;
typedef struct { u32 head; MenuItem items[4]; } MenuDesc;
typedef struct { s8 screen; u8 pad01[3]; MenuDesc *desc; u8 pad08[0x14]; u16 result; } Menu;
extern u16 gKeysPressed;
extern u8 gAnimPhase;       /* the menu's cursor here */
extern Menu D_030050E0;
void objTryAllocSlot(s32);
extern u8 gHudPanelActive;
extern u8 D_08022740[];
void releaseAllBanks(void);
void hudBuildPanelSprites(u8, void *);

/**
 * Input handler of the menu screen that shows the saved panels. The first two rows step to the next and
 * the previous panel (1 to 13, skipping 0, 2, 5 and 12) and rebuild it; the third row and B release the
 * panel's sprites and go to screen 1. Returns the screen to show next.
 */
s32 menuHudPanelHandleInput(Menu *menu) {
    if (gKeysPressed & 2) {
        releaseAllBanks();
        objTryAllocSlot(0x31);
        return 1;
    }
    if (gKeysPressed & 9) {
        objTryAllocSlot(0x30);
        switch (gAnimPhase) {
        case 0:
            gHudPanelActive++;
            if (gHudPanelActive == 0 || gHudPanelActive == 2 || gHudPanelActive == 5 || gHudPanelActive == 12)
                gHudPanelActive++;
            if (gHudPanelActive == 14)
                gHudPanelActive = 1;
            releaseAllBanks();
            hudBuildPanelSprites(gHudPanelActive, D_08022740);
            break;
        case 1:
            if (gHudPanelActive == 1)
                gHudPanelActive = 14;
            gHudPanelActive--;
            if (gHudPanelActive == 0 || gHudPanelActive == 2 || gHudPanelActive == 5 || gHudPanelActive == 12)
                gHudPanelActive--;
            releaseAllBanks();
            hudBuildPanelSprites(gHudPanelActive, D_08022740);
            break;
        case 2:
            releaseAllBanks();
            return 1;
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
    return menu->screen;
}
