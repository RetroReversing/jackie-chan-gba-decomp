#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 anim;       /* 8 */
    u8 frame;      /* 9 */
    u8 padA;
    u8 timer;      /* B */
    u8 flags;      /* C */
} Sprite;

typedef struct {
    u8 lo:3;
    u8 left:1;
    u8 mid:1;
    u8 up:1;
    u8 hi:2;
} ActorFlags;

typedef struct Actor {
    u8 pad0[0x18];
    Sprite *spr;       /* 18 */
    u8 pad1C[4];
    void (*state)(struct Actor *); /* 20 */
    u8 pad24[4];
    ActorFlags f;      /* 28 */
    u8 pad29[0x18];
    s32 speedX;        /* 44 */
    s32 speedY;        /* 48 */
    u8 pad4C[0xC];
    u32 flags58;       /* 58 */
    u8 pad5C[0xC];
    s32 velX;          /* 68 */
    s32 velZ;          /* 6C */
    s32 velY;          /* 70 */
    u8 pad74[0x10];
    u16 *child;        /* 84 */
} Actor;

void sub_080117D0(Actor *);
s32 sub_08009834(Actor *, s32, s32);
s32 sub_08003964(void);
s32 sub_0800397C(s32, s32);
void wanderStartRandomMove(Actor *);
void actorInitCreature(Actor *);
void sub_080118E0(Actor *);

extern const u8 gActorWanderAnims[];
#define ANIMS gActorWanderAnims
extern u32 gRelocBase;

static inline void setAnim(Sprite *s, u8 anim) {
    if (s->anim != anim) {
        s->anim = anim;
        s->frame = 0;
        s->timer = 0;
        s->flags &= 0xF7;
    }
}

/**
 * Updates an actor's wander velocity and animation after its movement check. Walls and ledges stop
 * motion in the blocked direction, and the actor switches to walk, idle, or attack animations to
 * match. Its state callback is changed when the actor should idle or attack.
 */
void wanderUpdateVelocity(Actor *actor) {
    Actor *self = actor;
    Actor *child;
    u32 base;
    u32 *anchor;
    u16 *handle;
    s32 isAttacking;
    s32 flags;
    u32 left;

    handle = actor->child;
    anchor = &gRelocBase;
    child = (Actor *)handle;
    do { base = *anchor; } while (0);
    if (child) {
        child = (Actor *)(u32)*(u16 *)child;
        if ((u16)(u32)child & 0x10000) self = 0;
        child = (Actor *)((u32)child + base);
    }
    if (!(actor->flags58 & 1)) {
        sub_080117D0(actor);
        return;
    }
    isAttacking = 0;
    if (actor->spr->anim == 0xF)
        isAttacking = 1;
    if (actor->spr->anim != ANIMS[handle ? 5 : 4]) {
        flags = sub_08009834(actor, 0x5A, 0x10);
    } else {
        flags = sub_08009834(actor, 0x3C, 8) | 0x80;
    }
    if (flags)
        flags |= 0x80;
    else
        flags = sub_08009834(actor, 0x2D, 3);
    if (flags) {
        if ((flags & 1) && !(actor->flags58 & 0x808)) {
            actor->velY = actor->speedY;
            actor->f.up = 1;
        } else if ((flags & 2) && !(actor->flags58 & 0x1010)) {
            actor->velY = actor->speedY;
            actor->f.up = 0;
        } else {
            actor->velY = 0;
        }
        if ((flags & 4) && !(actor->flags58 & 0x404)) {
            actor->velX = actor->speedX;
            actor->f.left = 1;
            self->spr->flags |= 1;
        } else if ((flags & 8) && !(actor->flags58 & 0x202)) {
            actor->velX = actor->speedX;
            actor->f.left = 0;
            self->spr->flags &= 0xFE;
        } else {
            actor->velX = 0;
        }
        if (isAttacking) {
            if (sub_0800397C(sub_08003964(), 0xFF) == 0)
                self->state = actorInitCreature;
            return;
        }
        if (actor->velX || actor->velZ || actor->velY) {
            if (flags & 0x80) {
                actor->velX = 0x350;
                setAnim(self->spr, ANIMS[actor->child ? 5 : 4]);
                if (actor->child)
                    setAnim(child->spr, 2);
            } else {
                setAnim(self->spr, ANIMS[actor->child ? 3 : 2]);
                if (actor->child)
                    setAnim(child->spr, 3);
            }
        } else {
            setAnim(self->spr, ANIMS[actor->child != 0]);
            if (actor->child)
                setAnim(child->spr, 5);
            self->state = wanderStartRandomMove;
        }
    } else {
        if (isAttacking) {
            self->state = actorInitCreature;
            return;
        }
        self->state = sub_080118E0;
    }
    left = actor->f.left;
    if (!left) {
        if (actor->flags58 & 0x202)
            actor->velX = left;
    } else {
        if (actor->flags58 & 0x404)
            actor->velX = 0;
    }
}
