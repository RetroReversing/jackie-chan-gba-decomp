#include "common.h"

extern u32 gRelocBase;
extern u8 stageFloorBase;

typedef struct {
    u8 pad[0x23];
    u8 m23;
} Spr;

typedef struct {
    u8 pad0[0x18];
    Spr *spr;
    u8 pad1[0x40];
    u32 x;
    u32 y;
    u32 z;
} Obj2;

extern u16 *objSpawnEntity(s32);
extern void syncSpritePosition(void *);

/**
 * Spawns an entity by id and moves it to the given position. The x, y and z values are whole
 * units that are stored as 8.8 fixed point, and the sprite gets the stage floor value.
 * Returns the spawned entity so the caller can keep a reference to it.
 */
u16 *spawnSpriteAt(s32 id, u32 x, u32 y, u32 z) {
    u16 *entity;
    u32 zWide, zShort, obj, relocBase;

    zWide = z;
    x <<= 16;
    x >>= 16;
    y <<= 16;
    y >>= 16;
    if ((u16)y & 0x10000) obj = 0;
    if ((u16)z & 0x10000) zWide = 0;
    zWide <<= 16;
    zShort = zWide >> 16;

    entity = objSpawnEntity(id);
    relocBase = (u32)&gRelocBase;
    obj = (u32)entity;
    relocBase = *(u32 *)relocBase;
    if ((u16)obj & 0x10000) obj = 0;
    if (obj) {
        obj = *(u16 *)obj;
        if ((u16)obj & 0x10000) obj = 0;
        obj += relocBase;
    }

    x <<= 8;
    ((Obj2 *)obj)->x = x;
    y <<= 8;
    ((Obj2 *)obj)->y = y;
    zWide = zShort;
    if ((u16)zWide & 0x10000) zWide = 0;
    zWide <<= 8;
    ((Obj2 *)obj)->z = zWide;

    z = 0;
    syncSpritePosition((Obj2 *)obj);
    ((Obj2 *)obj)->spr->m23 = stageFloorBase;
    return entity;
}
