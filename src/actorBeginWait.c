#include "common.h"

typedef struct { u8 pad[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj {
    u8 pad[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[4];
    u8 b0:3; u8 b3:1; u8 b4:1; u8 b5:2; u8 b7:1;
    u8 pad29[3]; u8 m2C; u8 pad2D[0x2F]; u32 m5C; u8 pad60[8]; s32 m68; s32 m6C; s32 m70;
    u8 pad74[0xAE]; u16 m122;
};
typedef struct { u8 pad[0x5C]; u32 m5C; } Other;
void actorSweepHitsAndItems(void);
void actorUpdateFacing(Obj *, Other *);
void actorWaitForTimer(Obj *);
extern u16 *gCurActorRef;
extern u32 gRelocBase;
extern u8 gPhaseStarted;

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

static inline void *resolve(u16 **slot, u32 *bp) {
    u32 e;
    u32 base;
    e = (u32)*slot;
    do { base = *bp; } while (0);
    if (e) { e = *(u16 *)e; if (e & 0x10000) e = 0; e += base; }
    return (void *)e;
}
/**
 * Puts an actor into its wait state: it resets the motion and timer fields, sets the facing from the
 * target's position, and installs actorWaitForTimer as the per-frame callback. Called when an actor
 * starts a new behaviour step.
 */
void actorBeginWait(Obj *actor) {
    Other *target = resolve(&gCurActorRef, &gRelocBase);
    Obj *me = actor;

    actorUpdateFacing(actor, target);
    actor->m68 = 0x100;
    actor->m70 = 0;
    if (target->m5C > actor->m5C)
        actor->b3 = 1;
    else
        actor->b3 = 0;
    actor->b7 = 0;
    me->m122 = 0x1E;
    if (actor->m2C == 0) {
        { u8 v = 3; gPhaseStarted = v; }
        actorSweepHitsAndItems();
    }
    actor->m6C = 0x200;
    actor->b4 = 1;
    set_anim(actor->m18, 9);
    actor->m20 = actorWaitForTimer;
}
