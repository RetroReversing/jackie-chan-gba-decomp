#include "common.h"

typedef struct Obj { u8 pad0[0x18]; void *m18; u8 pad1C[4]; void (*m20)(struct Obj *); void (*m24)(struct Obj *); u8 pad28[0x34]; u32 x; u32 y; u32 z; } Obj;
extern u16 *gCurActorRef;
extern u32 gRelocBase;
extern u16 *gSideSpriteLeft;
extern u16 *gSideSpriteRight;
u16 *spawnSpriteAt(s32, u16, u16, u16);
void actorStopFacingStep(void *);
void setCmdByte(s8);
void waitRelocFlagThenChain(void *);
void actorDestroySideSprites(void *);

/**
 * Spawns a left and a right side sprite, 0x28 units either side of the current actor, at the actor's
 * position. It then stops the actor's facing step, clears the command byte, and sets the callbacks so
 * the sprites are destroyed later and the actor waits for the reloc flag.
 */
void actorSpawnSideSprites(Obj *actor) {
    Obj *target;
    u16 x, y, z;

    {
        u16 **slot = &gCurActorRef;
        u32 *anchor = &gRelocBase;
        u16 *h = *slot;
        u32 base;
        do { base = *anchor; } while (0);
        if (h) { h = (u16 *)(u32)*h; if ((u32)h & 0x10000) target = 0; h = (u16 *)((u32)h + base); } target = (Obj *)h;
    }
    x = (target->x << 8) >> 16;
    y = (target->y << 8) >> 16;
    z = (target->z << 8) >> 16;
    gSideSpriteLeft = spawnSpriteAt(0x48, x - 0x28, y, z);
    x += 0x28;
    gSideSpriteRight = spawnSpriteAt(0x44, x, y, z);
    actorStopFacingStep(target);
    setCmdByte(0);
    actor->m24 = (void (*)(Obj *))actorDestroySideSprites;
    actor->m20 = (void (*)(Obj *))waitRelocFlagThenChain;
}
