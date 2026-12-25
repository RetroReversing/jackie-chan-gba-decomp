#include "common.h"

typedef struct { u8 pad00[8]; u16 bgMask; u16 objMask; } Screen;
extern s32 gActorHoldCountdown;
extern Screen gScreen;
void paletteFadeUpdateBuffers(Screen *);

/**
 * While the hold countdown runs, updates the palette fade, marks every palette bank for upload and counts
 * one frame down; when it is over, sets flag 8 on the actor.
 */
void actorHoldPaletteFade(u8 *actor) {
    if (gActorHoldCountdown != 0) {
        paletteFadeUpdateBuffers(&gScreen);
        gScreen.bgMask |= 0xFFFF;
        gScreen.objMask |= 0xFFFF;
        gActorHoldCountdown--;
    } else {
        *actor |= 8;
    }
}
