#include "common.h"

extern u16 *gCurActorRef;
extern u32 gRelocBase;

void objTryAllocSlot(s32);
void setEntryStepLevel(u8);

#define RESOLVE(obj, ref) { \
    u16 **slot = &ref; \
    u32 *anchor = &gRelocBase; \
    u32 base; \
    obj = (u8 *)*slot; \
    base = *anchor; \
    if (obj) { \
        obj = (u8 *)(u32)*(u16 *)obj; \
        if ((u32)obj & 0x10000) obj = 0; \
        obj = (u8 *)((u32)obj + base); \
    } \
}

/** Plays sound 0x37 and raises the player's step level by one, up to 5. */
void playerRaiseStepLevel(void) {
    u8 *player;                 /* the player, then its step level */

    RESOLVE(player, gCurActorRef);
    objTryAllocSlot(0x37);
    player += 0xD9;
    if (*player < 5) {
        ++*player;
        setEntryStepLevel(*player);
    }
}
