#include "common.h"

typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 x; u8 flags; } Spr;
typedef struct Actor {
    u8 pad0[4];
    u8 m4;
    u8 m5;
    u8 pad6[0x12];
    Spr *spr;
    u8 pad1C[4];
    void *step;
    void *m24;
    u8 f0 : 1; u8 f1 : 4; u8 f5 : 1; u8 f6 : 1; u8 f7 : 1;
    u8 pad29[0x1B];
    s32 m44;
    s32 m48;
    u8 pad4C[4];
    s32 m50;
    u8 pad54[4];
    s32 m58;
    u8 pad5C[0xC];
    s32 m68;
    s32 m6C;
    s32 m70;
    u8 pad74[0x10];
    u16 *child;
    u8 pad88[0x58];
    s32 mE0;
} Actor;
typedef struct { u8 anim; u8 pad[11]; } AnimRow;

extern u32 gRelocBase;
extern u16 *gCurActorRef;
extern AnimRow gObjAnimTable[];
s32 spriteOffscreenX(Actor *);
s32 randNext(void);
u32 randModulo(s32, s32);
u32 motionPositionOutOfRange(Actor *);
s32 actorStartLinkedAnim(Actor *, void *);
s32 actorRestartLinkedAnim(Actor *, void *);
extern u8 actorPickIdleVelocity[];
extern u8 actorTickStepTimer[];
extern u8 objStartTimedAnim[];
extern u8 actorStepTowardTarget[];
extern u8 actorStartWalk[];
extern u8 objPickIdleAction[];

static inline void setAnim(Actor *o, s32 anim) {
    Spr *s = o->spr;
    if (s->anim != anim) {
        s->anim = anim;
        s->frame = 0;
        s->x = 0;
        s->flags &= ~8;
    }
}

/**
 * Per-frame update for an actor that is tracking the player. It resets the actor when it is first set
 * up, and otherwise checks for a timed animation, then turns the actor away from walls and ledges. It
 * sets the walk, idle, or step callback to match. Called from actorBeginTargetState.
 */
void actorTargetUpdate(Actor *self) {
    Actor *actor = self;
    Actor *child;
    Actor *target;
    u32 base;
    u32 flags;

    target = (Actor *)&actor->child;
    base = gRelocBase;
    child = *(Actor **)target;
    if (child) {
        child = (Actor *)(u32)*(u16 *)child;
        if ((u32)child & 0x10000)
            child = 0;
        child = (Actor *)((u32)child + base);
    }
    target = (Actor *)gCurActorRef;
    if (target) {
        target = (Actor *)(u32)*(u16 *)target;
        if ((u32)target & 0x10000)
            target = 0;
        target = (Actor *)((u32)target + base);
    }
    if (!(self->m58 & 1)) {
        self->m68 = 0;
        self->m6C = 0;
        self->m70 = 0;
        self->f7 = 0;
        self->f0 = 1;
        self->m24 = actorPickIdleVelocity;
        self->step = actorTickStepTimer;
        self->m50 = 0xA0;
        return;
    }
    if (target->mE0 && spriteOffscreenX(self) && randModulo(randNext(), 0xFF) <= 0x31) {
        self->step = objStartTimedAnim;
        return;
    }
    flags = motionPositionOutOfRange(actor) & self->m4;
    if (flags) {
        if ((flags & 1) && !(actor->m58 & 0x808)) {
            actor->m70 = actor->m48;
            self->m4 &= ~2;
            actor->f5 = 1;
        } else if ((flags & 2) && !(actor->m58 & 0x1010)) {
            actor->m70 = actor->m48;
            self->m4 &= ~1;
            actor->f5 = 0;
        } else {
            actor->m70 = 0;
            if ((flags & 4) && !(actor->m58 & 0x404)) {
                actor->m68 = 0;
                actor->m6C = 0;
                actor->m70 = 0;
                if (actorStartLinkedAnim(self, actorStepTowardTarget))
                    return;
                actor->m68 = actor->m44;
            } else if ((flags & 8) && !(actor->m58 & 0x202)) {
                actor->m68 = 0;
                actor->m6C = 0;
                actor->m70 = 0;
                if (actorRestartLinkedAnim(self, actorStepTowardTarget))
                    return;
                actor->m68 = actor->m44;
            } else {
                actor->m68 = 0;
            }
        }
        if (actor->m68 || actor->m6C || actor->m70) {
            setAnim(self, gObjAnimTable[self->m5].anim + 4);
            if (actor->child)
                setAnim(child, 1);
        } else {
            setAnim(self, gObjAnimTable[self->m5].anim);
            if (actor->child)
                setAnim(child, 7);
            self->step = actorStartWalk;
        }
    } else {
        setAnim(self, gObjAnimTable[self->m5].anim);
        if (actor->child)
            setAnim(child, 7);
        self->step = objPickIdleAction;
    }
}
