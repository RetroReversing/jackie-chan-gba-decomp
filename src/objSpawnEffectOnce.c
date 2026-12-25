#include "common.h"

typedef struct { u8 pad0[0x14]; s32 m14; u8 pad18[8]; void (*m20)(void); u8 pad24[4]; u8 m28; u8 pad29[0x33]; s32 m5C; s32 m60; s32 m64; } Obj;
extern u8 gCreatureCount;
extern u32 gRelocBase;
extern u16 spawnOffsetX;
extern u16 spawnOffsetY;
extern u16 spawnOffsetZ;
u16 *spawnSpriteAt(s32, u16, u16, u16);
void objTryAllocSlot(s32);
void effectBeginRun(void);

static inline void *resolveLink(u16 **s, u32 *a) { u32 e; u32 base = *a; e = (u32)*s; if (e) { e = *(u16 *)e; if (e & 0x10000) base = 0; e += base; } return (void *)e; }

/* Spawns this object's effect once, then hands the object over to effectBeginRun.
 * The effect kind comes from the object id in m14 (0x37 or 0x4C), and the spawn
 * point is the object's position, nudged by the offset table for id 0x37.
 * The spawn only happens while gCreatureCount is 0x18 or less. */
void objSpawnEffectOnce(Obj *obj) {
    u16 posX, posY, posZ;
    do { posX = (u32)(obj->m5C << 8) >> 16; posY = (u32)(obj->m60 << 8) >> 16; posZ = (u32)(obj->m64 << 8) >> 16; } while (0);

    if (gCreatureCount <= 0x18) {
        s32 effectKind;

        switch (obj->m14) {
        case 0x37:
            objTryAllocSlot(1);
            effectKind = 0x67;
            posX += spawnOffsetX;
            posY += spawnOffsetY;
            posZ += spawnOffsetZ;
            break;
        case 0x4C:
            objTryAllocSlot(0x2E);
            effectKind = 0x68;
            break;
        default:
            effectKind = 0;
            break;
        }
        { u16 *effect = spawnSpriteAt(effectKind, posX, posY, posZ); ((Obj *)resolveLink(&effect, &gRelocBase))->m28 |= 8; }
    }
    obj->m20 = effectBeginRun;
}
