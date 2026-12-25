#include "common.h"

extern u32 gRelocBase;

struct Spr {
    u8 pad0[8];
    u8 anim;
    u8 f9;
    u8 fA;
    u8 fB;
    u8 fC;
};

struct Obj {
    u8 pad0[0x18];
    struct Spr *spr;
    u8 pad1C[0xC];
    u8 b0 : 5;
    u8 b5 : 1;
    u8 pad29[0x2F];
    u32 f58;
    u8 pad5C[0x14];
    u32 x;
    u8 pad74[0x10];
    u16 *link;
};

extern u32 randNext(void);
extern u32 randModulo(u32, u32);
extern s32 sub_08009834(struct Obj *, s32, s32);
extern void sub_08011990(struct Obj *);

struct Range { u16 pad0[2]; u16 lo; u16 hi; };
extern struct Range wanderRange;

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

static inline struct Obj *Resolve(u16 **slot, u32 *bank)
{
    u16 *h = *slot;
    u32 base;
    do { base = *bank; } while (0);
    if (h) {
        h = (u16 *)(u32)*h;
        if ((u32)h & 0x10000) h = 0;
        h = (u16 *)((u32)h + (u32)base);
    }
    return (struct Obj *)h;
}

static inline void SetAnim(struct Spr *s, u8 anim)
{
    if (s->anim != anim) {
        s->anim = anim;
        s->f9 = 0;
        s->fB = 0;
        s->fC &= 0xF7;
    }
}

/**
 * Per-frame wander step for an actor whose target is out of range. Its range check sets bits for which
 * side the target is on, and for each side the actor may start moving along x with a random speed from
 * wanderRange. It then sets its animation and its linked actor's. When the target is in range, it
 * hands off to sub_08011990.
 */
void actorWanderOutOfRange(struct Obj *actor)
{
    struct Obj *self = actor;
    struct Obj *other = Resolve(&actor->link, &gRelocBase);
    s32 r = sub_08009834(actor, 0x50, 4);

    if (r & 3) {
        if ((r & 1) && !(actor->f58 & 0x808)) {
            self->x = RandRange(wanderRange.lo, wanderRange.hi);
            self->b5 = 1;
        } else if ((r & 2) && !(self->f58 & 0x1010)) {
            self->x = RandRange(wanderRange.lo, wanderRange.hi);
            self->b5 = 0;
        }
        SetAnim(actor->spr, 2);
        if (self->link != NULL)
            SetAnim(other->spr, 3);
    } else {
        sub_08011990(actor);
    }
}
