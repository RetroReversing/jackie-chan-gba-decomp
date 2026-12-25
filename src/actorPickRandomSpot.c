#include "common.h"

extern u32 randNext(void);
extern u32 randModulo(u32, u32);
extern void actorLinkedAnimGate(void);

struct Range { u16 minX; u16 maxX; u16 minY; u16 maxY; };
extern struct Range wanderRange;

struct Obj {
    u8 pad0[0x20];
    void (*func)(void);
    u8 pad24[0x20];
    s32 x;
    s32 y;
    u8 pad4C[0x1C];
    s32 m68;
    s32 m6C;
    s32 m70;
};

static inline u32 RandN(u32 n)
{
    return randModulo(randNext(), n);
}

static inline u32 RandRange(u32 a, u32 b)
{
    if (a < b)
        return RandN(b - a) + a;
    else if (b < a)
        return RandN(a - b) + b;
    else
        return a;
}

/**
 * Picks a random spot inside wanderRange and moves the actor there. It also clears the three m68-m70
 * motion fields and sets the actor's next callback to actorLinkedAnimGate.
 */
void actorPickRandomSpot(struct Obj *actor)
{
    s32 x, y;
    actor->m68 = 0;
    actor->m6C = 0;
    actor->m70 = 0;
    x = RandRange(wanderRange.minX, wanderRange.maxX);
    y = RandRange(wanderRange.minY, wanderRange.maxY);
    actor->x = x;
    actor->y = y;
    actor->func = actorLinkedAnimGate;
}
