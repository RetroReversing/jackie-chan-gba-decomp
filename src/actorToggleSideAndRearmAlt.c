#include "common.h"

/* identical to actorToggleSideAndRearm (matched), with its names changed by decompdecomp */
extern void initTaskChainAlt(void);

/**
 * Callback that flips the side bit (bit 0) in the sprite's flag byte and toggles flag 0x08 in the
 * object's flag byte. It then sets the object's next callback to initTaskChainAlt, so the alternate
 * task chain is rebuilt on the next tick. It is the initTaskChainAlt variant of
 * actorToggleSideAndRearm.
 */
void actorToggleSideAndRearmAlt(void *obj) {
    u8 sprFlags;
    u8 newSprFlags;
    s32 objFlags;
    s32 newObjFlags;
    u8 *spr;
    spr = *(u8 **)((u8 *)obj + 0x18);
    sprFlags = spr[0xC];
    if (sprFlags & 1) {
        newSprFlags = 0xFE & sprFlags;
    } else {
        newSprFlags = 1 | sprFlags;
    }
    spr[0xC] = newSprFlags;
    objFlags = ((u8 *)obj)[0x28];
    if ((s32) (objFlags << 0x1C) < 0) {
        newObjFlags = -9 & objFlags;
    } else {
        newObjFlags = 8 | objFlags;
    }
    ((u8 *)obj)[0x28] = newObjFlags;
    *(void **)((u8 *)obj + 0x20) = initTaskChainAlt;
}
