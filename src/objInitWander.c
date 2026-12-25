#include "common.h"

extern u32 randNext(void);
extern u32 randModulo(u32, u32);
extern s32 objPickLinkedAnim(struct Obj *, s32);
extern void actorEnterLinkedWander(void);

struct Range { u16 minX; u16 maxX; };
extern struct Range wanderRange;

struct Obj {
    u8 pad0[4];
    u8 timer;
    u8 pad5[0x1B];
    void (*func)(void);
    u8 pad24[0x20];
    s32 x;
    s32 y;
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

/* Starts an object wandering: picks a random x inside wanderRange, puts it on the floor (y = 0),
   sets its 120-frame timer, and hands it to the linked-animation start. If that start reports
   nothing (returns 0), the object's update is set to actorEnterLinkedWander. */
void objInitWander(struct Obj *obj)
{
    struct Obj *self = obj;
    self->x = RandRange(wanderRange.minX, wanderRange.maxX);
    self->y = 0;
    obj->timer = 0x78;
    if (objPickLinkedAnim(obj, (s32)actorEnterLinkedWander) == 0)
        obj->func = actorEnterLinkedWander;
}
