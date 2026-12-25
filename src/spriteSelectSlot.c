#include "common.h"

struct S03003E30 {
    u8 pad[0xC];
    s32 table[1];
};
extern struct S03003E30 gSpriteTable;
extern s32 gCurSpriteRecord;
extern u8 gCurSpriteSlot;

/**
 * Makes sprite slot arg0 the current sprite: stores its table entry in gCurSpriteRecord
 * and its index in gCurSpriteSlot. Returns -1.
 */
s32 spriteSelectSlot(u8 slot) {
    gCurSpriteRecord = gSpriteTable.table[slot];
    gCurSpriteSlot = slot;
    return -1;
}
