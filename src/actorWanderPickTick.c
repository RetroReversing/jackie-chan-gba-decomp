#include "common.h"

typedef struct { u16 a; u16 b; u16 c; u16 d; } Range4;
typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; } Sub;
typedef struct { u8 pad0[0x18]; Sub *m18; u8 pad1C[4]; void *m20; u8 pad24[0x20]; s32 m44; s32 m48; u8 pad4C[0x38]; u16 *m84; } Obj;
s32 randNext();
s32 randModulo(s32, s32);
extern u8 actorLinkedAnimGate[];
extern u32 D_03000000;

static inline s32 rand_between(u16 a, u16 b)
{
    if (a < b) {
        s32 d = b - a;
        return randModulo(randNext(), d) + a;
    } else if (b < a) {
        s32 d = a - b;
        return randModulo(randNext(), d) + b;
    } else
        return a;
}

static inline void set_anim(Sub *p, u8 id)
{
    if (p->m8 != id) {
        p->m8 = id;
        p->m9 = 0;
        p->mB = 0;
        p->mC &= 0xF7;
    }
}

/**
 * Per-frame tick for an actor that is wandering. It sets the animations for the actor and its linked
 * partner, then counts down its wait timer. When the timer runs out, it picks a new random target
 * inside wanderRange and returns to the linked animation gate.
 */
void actorWanderPickTick(Obj *actor)
{
    Obj *self = actor;
    u16 **slot = &self->m84;
    u32 *anchor = &D_03000000;
    u32 o, base;
    Obj *partner; Sub *sp;
    o = (u32)*slot;
    base = *anchor;
    if (o != 0) {
        o = *(u16 *)o;
        if (o & 0x10000) o = 0;
        o += base;
    }
    partner = (Obj *)o;
    sp = actor->m18; set_anim(sp, 0xE);
    if (*slot)
        { sp = partner->m18; set_anim(sp, 5); };
    if (actor->m44 == 0) {
        s32 x, y; u32 hi;
        o = ((Range4 *)0x030053A8)->a; hi = ((Range4 *)0x030053A8)->b;
        if (o < hi) { s32 d = hi - o; x = randModulo(randNext(), d) + o; }
        else if (hi < o) { s32 d = o - hi; x = randModulo(randNext(), d) + hi; }
        else { x = o; }
        o = ((Range4 *)0x030053A8)->c; hi = ((Range4 *)0x030053A8)->d;
        if (o < hi) { s32 d = hi - o; y = randModulo(randNext(), d) + o; }
        else if (hi < o) { s32 d = o - hi; y = randModulo(randNext(), d) + hi; }
        else { y = o; }
        self->m44 = x;
        self->m48 = y;
        self->m20 = actorLinkedAnimGate;
    } else {
        actor->m44--;
    }
}
