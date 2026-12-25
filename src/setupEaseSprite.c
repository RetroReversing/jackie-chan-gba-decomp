#include "common.h"

typedef struct { u8 pad[2]; u8 m2; u8 pad2[9]; u8 flags; } Sprite;
typedef struct { u8 pad[0x18]; Sprite *spr; } Obj;

extern u16 *spriteCreateAt(s32, s32, s32);
extern u16 *D_03000A54;
extern u32 gRelocBase;
extern u8 gEaseCurrent;
extern u8 gEaseTarget;
extern s32 D_03004FC0;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

/**
 * Creates the sprite object for the ease effect and stores it in D_03000A54. It sets the sprite's flag
 * bits (0x20, plus 0x10 when D_03004FC0 is set) and resets the ease globals gEaseCurrent and
 * gEaseTarget to zero.
 */
void setupEaseSprite(void) {
    Obj *obj;
    D_03000A54 = spriteCreateAt(0x13, 0x2B, 0xC);
    obj = (Obj *)resolve_entry(&D_03000A54, &gRelocBase);
    obj->spr->flags |= 0x20;
    obj->spr->m2 = 1;
    obj->spr->flags |= 1;
    if (D_03004FC0 != 0)
        obj->spr->flags |= 0x10;
    gEaseCurrent = 0;
    gEaseTarget = 0;
}
