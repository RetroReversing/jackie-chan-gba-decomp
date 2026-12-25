#include "common.h"

typedef struct { u16 a; u16 b; u16 c; u16 d; } Range4;
typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; } Sub;
typedef struct { u8 pad0[0x18]; Sub *m18; u8 pad1C[4]; void *m20; u8 pad24[0x20]; s32 m44; s32 m48; } Obj;
s32 randNext();
s32 randModulo(s32, s32);
extern u8 actorLinkedAnimGate[];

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
    p->m8 = id;
    p->m9 = 0;
    p->mB = 0;
    p->mC &= 0xF7;
}

/**
 * Starts a random wander move. It sets the sprite animation to 0xE, picks a
 * random X and Y inside the wanderRange bounds as the new target, and installs
 * actorLinkedAnimGate as the actor's next state callback.
 */
void actorBeginRandomMove(Obj *actor)
{
    Sub *sprite = actor->m18;
    s32 targetX, targetY;

    set_anim(sprite, 0xE);
    targetX = rand_between(((Range4 *)0x030053A8)->a, ((Range4 *)0x030053A8)->b);
    targetY = rand_between(((Range4 *)0x030053A8)->c, ((Range4 *)0x030053A8)->d);
    actor->m44 = targetX;
    actor->m48 = targetY;
    actor->m20 = actorLinkedAnimGate;
}
