#include "common.h"

typedef struct { u8 pad0[0xC]; u8 mC; u8 padD[8]; u8 m15; u8 pad16[0xD]; u8 m23; } Spr;
typedef struct { u16 x, y, z; u8 m6, m7; } Floor;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x18]; Spr *spr; u8 pad1C[0x40]; s32 x, y, z; u8 pad68[0x30]; Floor cache[8]; u8 padD8[1]; };
typedef struct { u8 pad0[0x18]; Spr *spr; u8 pad1C[0x40]; s32 x, y, z; u8 pad68[0x70]; u8 d8lo : 3; u8 airborne : 1; u8 d8hi : 4; } Def;
extern u32 gRelocBase;
extern u16 *gCurActorRef;
extern u8 stageFloorBase;
extern u16 stageHeightMap, stageHeightMap2, stageHeightMap3;
s32 romEntryLookup(u16);
s32 rangeTableLookup(s32, s32, s32, s32);
s32 heightMapProbe(s32, s32, s32, s32, s32);

#define RESOLVE(v, s, a) do { u16 **slot = (s); u32 *anchor = (a); v = (Def *)*slot; base = *anchor; if (v) v = (Def *)(*(u16 *)v + base); } while (0)

/**
 * Snaps an actor onto the floor under it each frame. It reads the actor's ROM spawn record, finds the
 * floor height from up to three stage height maps (caching the result per 3D cell), stores the new Y
 * position and sets or clears the airborne flag. It is installed as the update hook by objAllocRecordWithHook.
 */
void objSnapToFloor(Obj *actor)
{
    Obj *self;
    Def *spawnDef;
    u16 *p;
    u32 relocBase;
    u32 cellX, cellY, cellZ;
    Floor *cacheEntry;
    s32 floorY, candidate;
    s32 floorLevel;

    self = actor;
    {
        u16 **slot = &gCurActorRef;
        u32 *anchor = &gRelocBase;
        spawnDef = (Def *)*slot;
        do { relocBase = *anchor; } while (0);
    }
    if (spawnDef) {
        spawnDef = (Def *)(u32)*(u16 *)spawnDef;
        if (actor)
            spawnDef = (Def *)((u32)spawnDef + relocBase);
        else
            spawnDef = (Def *)((u32)spawnDef + relocBase);
    }
    cellX = (u32)(spawnDef->x << 5) >> 16;
    cellY = (u32)(spawnDef->y << 5) >> 16;
    cellZ = (u32)(spawnDef->z << 5) >> 16;
    cacheEntry = &actor->cache[(cellX & 1) | ((cellY & 1) << 1) | ((cellZ & 1) << 2)];
    actor->x = spawnDef->x;
    actor->z = spawnDef->z;
    if (cacheEntry->x == cellX && cacheEntry->y == cellY && cacheEntry->z == cellZ) {
        floorY = cacheEntry->m7 << 11;
    } else {
        floorY = rangeTableLookup(romEntryLookup(stageHeightMap), spawnDef->x, spawnDef->y, spawnDef->z) << 11;
        if (stageHeightMap2) {
            candidate = rangeTableLookup(romEntryLookup(stageHeightMap2), spawnDef->x, spawnDef->y, spawnDef->z) << 11;
            if (candidate > floorY)
                floorY = candidate;
            if (stageHeightMap3) {
                candidate = rangeTableLookup(romEntryLookup(stageHeightMap3), spawnDef->x, spawnDef->y, spawnDef->z) << 11;
                if (candidate > floorY)
                    floorY = candidate;
            }
        }
        cacheEntry->x = cellX;
        cacheEntry->y = cellY;
        cacheEntry->z = cellZ;
        cacheEntry->m7 = floorY >> 11;
        if (floorY >= 0) {
            if ((u32)(floorY + 0x800) < spawnDef->y) {
                if (heightMapProbe(romEntryLookup(stageHeightMap), self->x, floorY, self->z, floorY))
                    floorLevel = stageFloorBase + 1;
                else if (stageHeightMap2 && heightMapProbe(romEntryLookup(stageHeightMap2), self->x, floorY, self->z, floorY))
                    floorLevel = stageFloorBase;
                else if (stageHeightMap3 && !heightMapProbe(romEntryLookup(stageHeightMap3), self->x, floorY, self->z, floorY))
                    floorLevel = stageFloorBase - 2;
                else
                    floorLevel = stageFloorBase - 1;
            } else {
                floorLevel = spawnDef->spr->m15;
            }
            cacheEntry->m6 = floorLevel;
        }
    }
    if (floorY >= 0) {
        spawnDef->airborne = 0;
        self->y = floorY;
        actor->spr->mC &= 0xEF;
        actor->spr->m15 = cacheEntry->m6;
    } else {
        spawnDef->airborne = 1;
        actor->spr->mC |= 0x10;
    }
    actor->spr->m23 = spawnDef->spr->m23;
}
