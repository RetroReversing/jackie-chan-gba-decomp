#include "common.h"

typedef void (*Fn)(void);
typedef struct Obj { u8 pad0[0x80]; s32 f80; } Obj;
typedef struct Actor {
    u8 f0_0:4; u8 f0_4:1; u8 f0_5:3;
    u8 pad1[4];
    u8 f5;
    u8 pad6[0xA];
    s32 f10;
    u32 f14;
    s32 f18;
    u8 pad1C[0xD];
    u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1; u8 b4:1; u8 b5:3;
    u8 pad2A[1];
    u8 f2B;
    u8 f2C;
    u8 pad2D[7];
    Fn f34, f38, f3C, f40;
    u8 pad44[0x18];
    s32 x, y, z;
    u8 pad68[0x1C];
    u16 *child;
    Fn f88, f8C, f90, f94;
} Actor;
typedef struct { u16 lo, hi, lo2, hi2; } Range;
typedef struct { u8 b0; u8 m1[3]; u8 m4[8]; } Rec;
extern u32 gRelocBase;
extern u8 idleRateShift;
extern Rec creatureVariantTable[];

void initActorTables(Actor *);
void sub_08011BA0(void);
void sub_08011C2C(void);
void sub_08011C30(void);
void sub_08011C34(void);
void actorRestartWander(void);
void sub_08011C38(void);
void sub_08011CA0(void);
void actorClearLink(void);
s32 poolAllocRecord(s32, void *);
u16 *spawnSpriteAt(s32, u16, u16, u16);
void objSpawnInRange(Actor *);
void spriteSetPaletteTable(void *, s32, u8);
s32 randNext(void);
s32 randModulo(s32, s32);
void objSetLinkedAnimGate(Actor *, s32, s32);

static inline void setChildF80(u16 **slot, u32 *anchor, Actor *owner) {
    u32 base = *anchor;
    u32 h = (u32)*slot;
    if (h) { h = *(vu16 *)h; h += base; }
    do { ((Obj *)h)->f80 = owner->f10; } while (0);
}
static inline s32 randRange(u16 lo, u16 hi) {
    if (lo < hi) { s32 d = hi - lo; return randModulo(randNext(), d) + lo; }
    if (hi < lo) { s32 d = lo - hi; return randModulo(randNext(), d) + hi; }
    return lo;
}

/**
 * Initialises a creature actor when it spawns. It installs the actor's update callbacks, picks a
 * variant from its type id (type 0x6D also spawns a child sprite), copies two per-variant bytes from
 * creatureVariantTable into the actor, and starts a random wander target inside wanderRange.
 */
void creatureInit(Actor *actor) {
    u8 *variantIndexPtr;
    s32 wanderX;
    Actor *self = actor;

    initActorTables(actor);
    actor->f34 = sub_08011BA0;
    actor->f38 = sub_08011C2C;
    actor->f3C = sub_08011C30;
    actor->f40 = sub_08011C34;
    actor->f90 = actorRestartWander;
    actor->f8C = sub_08011C38;
    actor->f88 = sub_08011CA0;
    actor->f94 = actorClearLink;
    actor->b3 = 1;
    actor->b4 = 0;
    actor->f18 = poolAllocRecord(0x60, (void *)0x03004B20);
    switch (actor->f14) {
    case 0x6B:
        actor->f5 = 1;
        break;
    case 0x6C:
        actor->f5 = 2;
        break;
    case 0x6D:
        actor->f5 = 3;
        { u16 *childSprite = spawnSpriteAt(0x58, actor->x >> 8, actor->y >> 8, actor->z >> 8); actor->child = childSprite; setChildF80(&childSprite, &gRelocBase, actor); }
        actor->b3 = 0;
        break;
    case 0x6A:
    default:
        actor->f5 = 0;
        break;
    }
    variantIndexPtr = &idleRateShift;
    self->f2C = creatureVariantTable[0x7F & actor->f5].m1[idleRateShift];
    self->f2B = creatureVariantTable[0x7F & actor->f5].m4[idleRateShift];
    actor->f0_4 = 0;
    self->b1 = 1;
    if (self->child == 0) {
        objSpawnInRange(actor);
        return;
    }
    spriteSetPaletteTable((void *)0x03004B20, actor->f18, creatureVariantTable[0x7F & actor->f5].b0);
    {
        Range *wander = (Range *)0x030053A8;
        wanderX = randRange(wander->lo, wander->hi);
        objSetLinkedAnimGate(actor, wanderX, randRange(((Range *)0x030053A8)->lo2, ((Range *)0x030053A8)->hi2));
    }
}
