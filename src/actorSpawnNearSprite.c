#include "common.h"

typedef struct Obj {
    u8 p0[0x20];
    void (*cb)(struct Obj *);
    void (*next)(struct Obj *);
    u8 p28[0x34];
    s32 x;
    s32 y;
    s32 z;
} Obj;

extern u16 *gCurActorRef;
extern u32 gRelocBase;
extern u32 gNearSpriteId;

s32 spawnSpriteAt(s32, u16, u16, u16);
void setCmdByte(s32);
void sub_080075D0(Obj *);
void sub_080072C4(Obj *);

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; if ((u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

/**
 * Spawns sprite 0x4F just to the right of the current actor's position and remembers its id in
 * gNearSpriteId. The actor's position is in 8.8 fixed point, so it is shifted down to whole units
 * first. It then sets the command byte to 0xF and installs its next and cb callbacks.
 */
void actorSpawnNearSprite(Obj *obj) {
    u16 *entry = 0;
    Obj *anchor;
    entry = resolve_entry(&gCurActorRef, &gRelocBase);
    anchor = (Obj *)entry;
    {
        u16 spawnX = (u32)(anchor->x << 8) >> 16;
        u16 spawnY = (u32)(anchor->y << 8) >> 16;
        u16 spawnZ = (u32)(anchor->z << 8) >> 16;
        u32 spriteId = spawnSpriteAt(0x4F, spawnX + 0x50, spawnY, spawnZ);
        gNearSpriteId = spriteId;
    }
    setCmdByte(0xF);
    obj->next = sub_080075D0;
    obj->cb = sub_080072C4;
}
