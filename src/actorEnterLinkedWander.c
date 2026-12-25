#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; u8 padD[3]; u8 m10; } Anim;
typedef struct Actor {
    u8 pad0[0x18]; Anim *anim; u8 pad1C[4]; void *cb; u8 pad24[4]; u8 f0:3; u8 f3:1; u8 f4:4; u8 pad29[0x33]; u32 x; u8 pad60[0x24]; u16 *other;
} Actor;
extern u32 gRelocBase;
extern u16 *gCurActorRef;
extern u8 D_083C5260[];
extern void wanderUpdateState(void);
static inline void setAnim(Anim *a, u8 id) { if (a->m8 != id) { a->m8 = id; a->m9 = 0; a->mB = 0; a->mC &= 0xF7; } }
/**
 * Starts the wander state for an actor that may be linked to a partner. It sets both actors'
 * animations from gActorWanderAnims, which depends on whether the actor is linked. It also turns the
 * actor to face its partner, then hands over to wanderUpdateState.
 */
void actorEnterLinkedWander(Actor *self) {
    Actor *me = self; u16 **slot = &self->other; Actor *o; Actor *p; u32 h, q; u32 raw; u32 base;
    raw = (u32)*slot; h = raw; base = gRelocBase;
    if (h) { h = *(u16 *)h; if ((s32)h < 0) h = 0; h += base; }
    do { o = (Actor *)h; } while (0);
    if ((u16)h & 0x10000) h = 0;
    q = (u32)gCurActorRef;
    if (q) { q = *(u16 *)q; if ((u16)q & 0x10000) q = 0; q += base; }
    p = (Actor *)q;
    do { do { setAnim(self->anim, D_083C5260[raw ? 3 : 2]); } while (0); } while (0);
    {
    self->anim->m10 |= 8;
    if (*slot) {
        raw = (u32)((Actor *)h)->anim;
        if (((Anim *)raw)->m8 != 3) { ((Anim *)raw)->m8 = 3; ((Anim *)raw)->m9 = 0; ((Anim *)raw)->mB = 0; ((Anim *)raw)->mC &= 0xF7; }
        if ((u16)h & 0x10000) h = 0;
        o->anim->m10 |= 8;
    }
    }
    if (me->x < p->x) do { me->f3 = 1; } while (0); else if (me->x > p->x) me->f3 = 0;
    self->cb = wanderUpdateState;
}
