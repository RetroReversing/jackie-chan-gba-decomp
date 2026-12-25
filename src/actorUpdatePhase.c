#include "common.h"

typedef struct {
    u8 b0_0 : 1;
    u8 b0_1 : 1;
    u8 b0_2 : 1;
    u8 b0_3 : 1;
    u8 pad0 : 4;
    u8 pad1[3];
    u8 m4;
    u8 m5;
    u8 pad6[0x1A];
    void *m20;
    void *m24;
    u8 b28_0 : 1;
    u8 b28_1 : 1;
    u8 b28_2 : 1;
    u8 b28_3 : 1;
    u8 b28_4 : 1;
    u8 b28_r : 3;
    u8 pad29[2];
    u8 m2B;
    u8 pad2C[0x24];
    s32 m50;
    u8 pad54[8];
    u32 m5C;
    u8 pad60[8];
    s32 m68;
    s32 m6C;
} Obj;

extern u16 *gCurActorRef;
extern u32 gRelocBase;
extern void actorTickStepTimer(void);
extern void actorStartFlashState(void);

/* Makes the actor follow the current actor: sets its speed, timer and direction. */
static inline void actorBeginFollow(Obj *arg0)
{
    Obj *self = arg0;
    Obj *curActor;
    u32 h; u32 base; u16 **s; u32 *b;
    s = &gCurActorRef;
    h = (u32)s;
    b = &gRelocBase;
    h = *(u32 *)h;
    base = *b;
    if (h) { h = *(u16 *)h; if (h & 0x10000) h = 0; h += base; }
    curActor = (Obj *)h;
    h = arg0->m5C;
    if (h < curActor->m5C)
        arg0->b28_3 = 1;
    else
        arg0->b28_3 = 0;
    self->m68 = 0x80;
    self->b28_4 = 1;
    self->m6C = 0x300;
    self->b28_0 = 1;
    self->b28_1 = 1;
    arg0->m24 = actorStartFlashState;
    arg0->m20 = actorTickStepTimer;
    arg0->m50 = 0xA0;
}

/**
 * Per-frame phase update for an actor. Bit 1 of m4 starts following the current actor. Bit 2 is
 * a one-shot: it is cleared, m5 is saved into m2B, and if bit 0 is also set the m20 callback is
 * dropped and b0 is set. Called from objInitPhaseUpdate and objInitPhaseUpdateB.
 */
void actorUpdatePhase(Obj *o)
{
    u8 followBit = o->m4 & 2;

    if (followBit) {
        actorBeginFollow(o);
    } else if (o->m4 & 4) {
        o->m4 &= ~4;
        o->m2B = o->m5;
        if (o->m4 & 1) {
            o->b0_2 = 1;
            o->m20 = NULL;
            o->b0_3 = 1;
        }
    }
}
