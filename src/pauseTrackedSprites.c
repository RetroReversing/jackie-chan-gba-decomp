#include "common.h"

extern u16 *D_03000A5C;
extern u32 gRelocBase;
typedef struct {
    u8 pad00[8];
    u8 anim;            /* 0x08 */
    u8 frame;           /* 0x09 */
    u8 pad0A;
    u8 timer;           /* 0x0B */
    u8 flags;           /* 0x0C */
    u8 pad0D;
    u16 x;              /* 0x0E */
    u16 pad10;
    u16 y;              /* 0x12 */
} Sprite;
typedef struct { u8 pad00[0x18]; Sprite *sprite; } Obj;
void curObjSetSpriteBit10(void);

static inline void *resolve(u16 **slot, u32 *anchor) {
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

/** Sets flag 0x10 on the sprites of the actor in D_03000A5C and of the current object. */
void pauseTrackedSprites(void) {
    Obj *obj = 0;

    obj = resolve(&D_03000A5C, &gRelocBase);
    ((volatile Obj *)obj)->sprite->flags |= 0x10;
    curObjSetSpriteBit10();
}
