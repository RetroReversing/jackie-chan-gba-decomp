#include "common.h"

typedef struct { u8 pad0[0x8]; u8 anim; u8 f9; u8 fA; u8 fB; u8 flags; } Sprite;
typedef struct Obj {
    u8 pad0[0x18]; Sprite *spr; u8 pad1c[4]; void *cb; u8 pad24[4]; u8 lo:7; u8 f:1; u8 pad29[3]; u8 mode;
    u8 pad2d[0x3B]; s32 f68; u8 pad6c[4]; s32 f70; u8 pad74[0x64]; u8 fD8; u8 fD9;
} Obj;
extern void actorBeginWait(void *);
extern s32 randNext(void);
extern u32 randModulo(s32, s32);
extern void actorUpdateFacingIfFlaggedAlt(void);
static inline void set_anim(Sprite *s, u8 a) { s->anim = a; s->f9 = 0; s->fB = 0; s->flags &= 0xF7; }
/**
 * Starts a random idle animation for an actor whose mode is not waiting. It clears the motion timers,
 * picks animation 0xB or 0xC at random, and installs actorUpdateFacingIfFlaggedAlt as the per-frame callback. If the
 * actor's mode matches one of its two tracked slots or is zero, it instead enters the wait state via
 * actorBeginWait.
 */
void objEnterRandomAnimState(Obj *actor) {
    Obj *obj = actor;
    if (actor->fD8 == actor->mode || actor->fD9 == actor->mode || actor->mode == 0) {
        actorBeginWait(obj);
        return;
    }
    actor->f68 = 0;
    actor->f70 = 0;
    actor->f = 0;
    if (randModulo(randNext(), 0xFF) <= 0x7F)
        set_anim(actor->spr, 0xB);
    else
        set_anim(actor->spr, 0xC);
    actor->cb = actorUpdateFacingIfFlaggedAlt;
}
