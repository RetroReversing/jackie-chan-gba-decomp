#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; u8 padD[0x16]; u8 m23; } Spr;
typedef struct Actor Actor;
struct Actor {
    u8 pad0[4];
    u8 m4;
    u8 m5;
    u8 pad6[0x12];
    Spr *m18;
    u8 pad1C[4];
    void (*m20)(Actor *);
    u8 pad24[4];
    u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 b4 : 1; u32 b5 : 1; u32 b6 : 1; u32 b7 : 1;
    u8 pad29[0x1B];
    u32 m44;
    u32 m48;
    u8 pad4C[0xC];
    u32 m58;
    u32 m5C;
    u8 pad60[8];
    u32 m68;
    u32 m6C;
    u32 m70;
    u8 pad74[0x10];
    u16 *m84;
};
typedef struct { u8 pad[0x16]; u16 m16; } Info;
typedef struct { u32 pad[3]; Info *tab[1]; } InfoBank;
extern InfoBank D_03003E30;
extern u8 gObjAnimTable[][12];
extern u32 gRelocBase;
u32 actorInTargetBox(Actor *, s32, s32);
u32 sub_08009834(Actor *, s32, s32);
s32 actorStartLinkedAnim(Actor *, void *);
s32 actorRestartLinkedAnim(Actor *, void *);
s32 sub_08009ADC(Actor *);
void actorStartWalk(Actor *);
void sub_08014B34(Actor *, void *);
void sub_080149D8(Actor *);
void sub_080132B8(Actor *);
void sub_08014AE0(Actor *);
static inline Actor *Resolve(u16 **slot, u32 *bank) {
    u16 *h = *slot;
    u32 base;
    base = *bank;
    if (h) {
        h = (u16 *)(u32)*h;
        if ((u32)h & 0x10000) h = 0;
        h = (u16 *)((u32)h + base);
    }
    return (Actor *)h;
}
static inline void set_anim(Spr *s, s32 v) {
    if (s->m8 != v) {
        s->m8 = v;
        s->m9 = 0;
        s->mB = 0;
        s->mC &= 0xF7;
    }
}
/**
 * Runs once per frame for an actor walking toward its target. It works out which way the actor should
 * face and which walk animation to play, and when the target is reached it switches the actor back to
 * its idle animation and sets its next update callback.
 */
void actorStepTowardTarget(Actor *a) {
    Actor *self = a;
    u16 **slot;
    Actor *child = 0;
    u32 f;
    slot = &a->m84;
    child = Resolve(slot, &gRelocBase);
    if (!(a->m58 & 1)) {
        sub_080149D8(a);
        return;
    }
    a->m6C = 0;
    f = sub_08009834(a, 0x2D, 3);
    if (f) {
        if ((f & 1) && !(a->m58 & 0x808)) {
            a->m70 = a->m48;
            a->b5 = 1;
        } else if ((f & 2) && !(self->m58 & 0x1010)) {
            self->m70 = self->m48;
            self->b5 = 0;
        } else {
            self->m70 = 0;
        }
        if ((f & 4) && !(self->m58 & 0x404)) {
            if (actorStartLinkedAnim(a, actorStepTowardTarget))
                return;
            self->m68 = self->m44;
        } else if ((f & 8) && !(self->m58 & 0x202)) {
            if (actorRestartLinkedAnim(a, actorStepTowardTarget))
                return;
            self->m68 = self->m44;
        } else {
            self->m68 = 0;
        }
        if (self->m68 || self->m6C || self->m70) {
            do { if (sub_08009ADC(a))
                self->m68 <<= 2; } while (0);
            { s32 v = gObjAnimTable[a->m5][0] + 4; Spr *s = a->m18; if (s->m8 != v) { s->m8 = v; s->m9 = 0; s->mB = 0; s->mC &= 0xF7; } }
            if (self->m84)
                set_anim(child->m18, 1);
        } else {
            set_anim(a->m18, gObjAnimTable[a->m5][0]);
            if (self->m84)
                set_anim(child->m18, 7);
            a->m20 = actorStartWalk;
        }
    } else {
        set_anim(a->m18, gObjAnimTable[a->m5][0]);
        if (*slot)
            set_anim(child->m18, 7);
        a->m20 = sub_08014AE0;
    }
}
