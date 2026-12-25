#include "common.h"

typedef struct { u8 pad0[8]; u8 state; u8 m9; u8 padA; u8 mB; u8 mC; } Anim;
typedef struct Obj {
    u8 pad0[0x18]; Anim *anim; u8 pad1C[4]; void (*callback)(struct Obj *); u8 pad24[5]; u8 m29_lo:2; u8 m29_bit2:1; u8 m29_hi:5; u8 pad2A; u8 timer;
} Obj;
s32 randNext(void);
u32 randModulo(u32, u32);
void actorWaitAnimFlag(Obj *);

static inline void SetAnim_(Anim *a, u8 n) { a->state = n; a->m9 = 0; a->mB = 0; a->mC &= 0xF7; }
#define SetAnim(obj, n) SetAnim_((obj)->anim, n)

/**
 * Starts a random idle animation. It sets flag bit 2, picks animation 6, 5 or 4 at random, sets the
 * timer to 10 and installs actorWaitAnimFlag as the per-frame callback.
 */
void objStartRandomAnim(Obj *obj)
{
    obj->m29_bit2 = 1;
    switch (randModulo(randNext(), 3)) {
    case 0: SetAnim(obj, 6); break;
    case 1: SetAnim(obj, 5); break;
    case 2: SetAnim(obj, 4); break;
    }
    obj->timer = 10;
    obj->callback = actorWaitAnimFlag;
}
