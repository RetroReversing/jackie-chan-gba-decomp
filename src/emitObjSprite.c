#include "common.h"

typedef struct { u8 m0; u8 pad1[3]; u8 m4; u8 m5; u8 pad6[0x1A]; s32 m20; u8 pad24[0x38]; u32 m5C; u32 m60; u32 m64; } Obj;
extern u32 gRelocBase;
extern u8 D_083C527C[];
u16 *spawnSpriteAt(s32, u16, u16, u16);


/**
 * Spawns the sprite or effect for the object's kind (field m4) at its position, using the position's
 * high bits as the cell coordinates. It then clears the object's m20 field and sets the 0x4 and 0x8
 * bits of its state byte.
 */
void emitObjSprite(Obj *obj) {
    Obj *self = obj;

    switch (obj->m4) {
    case 0:
        break;
    case 1:
        spawnSpriteAt(0x2A, self->m5C >> 8, self->m60 >> 8, self->m64 >> 8);
        break;
    case 2:
        spawnSpriteAt(0x2B, self->m5C >> 8, self->m60 >> 8, self->m64 >> 8);
        break;
    case 3:
        { u32 entryVal; u32 base; u16 *spawned = spawnSpriteAt(0x2C, self->m5C >> 8, self->m60 >> 8, self->m64 >> 8); base = gRelocBase; entryVal = (u32)spawned; if (entryVal) { entryVal = *(u16 *)entryVal; if (entryVal & 0x10000) base = 0; entryVal += base; } base = obj->m5; ((Obj *)entryVal)->m5 = base; }
        break;
    case 4:
        break;
    case 5:
        spawnSpriteAt(D_083C527C[obj->m5], self->m5C >> 8, self->m60 >> 8, self->m64 >> 8);
        break;
    }
    {
        s32 flags = 4;
        flags |= obj->m0;
        obj->m20 = 0;
        flags |= 8;
        obj->m0 = flags;
    }
}
