#include "common.h"

struct Spr { u8 pad[0xC]; u8 flags; u8 padD[8]; u8 unk15; };

struct Actor {
    u8 pad0[0x18];
    struct Spr *spr;
    u8 pad1C[0xC];
    u32 lo : 3;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 hi : 2;
    u8 pad29[0x33];
    u32 x;
    u32 y;
    u32 z;
};

extern s32 gRelocBase;
u16 *spawnSpriteAt(s32, u16, u16, u16);

/**
 * Spawns a sprite of the given type next to parent, offset by (dx, dy, dz) from the parent's position. The offset is
 * mirrored in x when the parent's sprite faces left (flags bit 0). The new actor copies the parent's flag bits and its
 * unk15 value, and it is returned so the caller can set it up further. Called by actorFaceAndSpawnChild and
 * actorSpawnAttackSprites, among others.
 */
void *actorSpawnChildSprite(s32 type, struct Actor *parent, u16 dx, u16 dy, u16 dz) {
    u16 x;
    u16 *spriteHandle;
    s32 relocBase;
    struct Actor *child;
    struct Actor *spawned; u32 addr;
    child = 0;

    if (parent->spr->flags & 1)
        x = (parent->x >> 8) - dx;
    else
        x = (parent->x >> 8) - -dx; 
    spriteHandle = spawnSpriteAt(type, x, (parent->y >> 8) - -dy, (parent->z >> 8) - -dz);
    relocBase = gRelocBase;
    addr = (u32)spriteHandle; if (addr) { addr = *(u16 *)addr; if (addr & 0x10000) addr = 0; addr += relocBase; } spawned = (struct Actor *)addr; child = spawned;
    child->spr->unk15 = parent->spr->unk15;
    child->b3 = parent->b3;
    child->b4 = parent->b4;
    child->b5 = parent->b5;
    child->spr->flags &= ~1;
    child->spr->flags |= parent->spr->flags & 1;
    return child;
}
