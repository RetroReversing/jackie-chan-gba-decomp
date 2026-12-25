#include "common.h"

typedef void (*Fn)(void);
typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 mB; u8 flags; } Sprite;
typedef struct Actor {
    u8 pad0[5]; u8 f5; u8 pad6[0x12]; Sprite *sprite; u8 pad1C[4];
    Fn f20; u8 pad24[8]; u8 f2C; u8 pad2D[0x17];
    s32 f44; s32 f48; u8 pad4C[0x1C];
    s32 dx; s32 dy; s32 dz; u8 pad74[0x10];
    u16 *child; u8 pad88[0x58]; s32 fE0;
} Actor;
typedef struct { u16 lo, hi, lo2, hi2; } Range;
extern u32 gRelocBase;
extern u16 *D_03003E1C;
extern const u8 D_083C5260[];
extern const u8 idleChanceTable[];
extern const u8 D_080229A3[];
extern u8 idleRateShift;
typedef struct { u8 pad[7]; u8 v[5]; } Rec;
extern Rec creatureVariantTable[];
extern u8 D_03005124;
s32 randNext(void);
s32 randModulo(s32, s32);
void wanderStartMove(Actor *, s32, s32);
s32 actorInTargetBox(Actor *, s32, s32);
s32 sub_08009834(Actor *, s32, s32);
s32 sub_08009798(Actor *);
void sub_08011AC8(Actor *);
void sub_08011924(void); void sub_08010CAC(void); void sub_08010D20(void); void wanderStartRandomMove(void); void sub_080116FC(void);

static inline Actor *resolve(u16 *h) {
    u32 base = gRelocBase;
    if (h) h = (u16 *)(*h + base);
    return (Actor *)h;
}

#define RESOLVE(o, v) { u32 base; o = (Actor *)(v); base = gRelocBase; if (o) { o = (Actor *)(u32)*(u16 *)o; o = (Actor *)((u32)o + base); } }
#define RESOLVE2(o, slot) { u16 **s = (slot); u32 base = gRelocBase; o = (Actor *)*s; if (o) o = (Actor *)(*(u16 *)o + base); }

static inline s32 randRange(u16 lo, u16 hi) {
    if (lo < hi) { s32 d = hi - lo; return randModulo(randNext(), d) + lo; }
    if (hi < lo) { s32 d = lo - hi; return randModulo(randNext(), d) + hi; }
    return lo;
}

static inline void setAnimZ(Sprite *s, u8 anim, s32 z) {
    if (s->anim != anim) {
        s->anim = anim;
        s->frame = z;
        s->mB = z;
        s->flags &= ~8;
    }
}
static inline void setAnim(Sprite *s, u8 anim) {
    if (s->anim != anim) {
        s->anim = anim;
        s->frame = 0;
        s->mB = 0;
        s->flags &= ~8;
    }
}

/**
 * Chooses what an actor does on its next AI update: it either starts a wander move to a random nearby
 * point, switches to a chase or attack state when the player is close, or sets a new wander target. It
 * runs once per update for each wandering actor and is called from wanderFinishCallback.
 */
void wanderPickNextAction(Actor *actor) {
    s32 overlap = 0;
    Actor *self = actor;
    Actor *player;
    Actor *child;
    s32 roll;
    u32 base;
    u16 **slot;
    s32 x, y;

    { u16 **s = &D_03003E1C; base = gRelocBase; player = (Actor *)*s; }
    if (player) { player = (Actor *)(u32)*(u16 *)player; if ((u32)player & 0x10000) D_03003E1C = 0; player = (Actor *)((u32)player + base); }
    slot = &actor->child; child = (Actor *)*slot;
    if (child) { child = (Actor *)(u32)*(u16 *)child; if ((u32)child & 0x10000) do { *slot = (u16 *)overlap; } while (0); child = (Actor *)((u32)child + base); }
    actor->dx = overlap;
    actor->dy = overlap;
    actor->dz = overlap;
    do { setAnimZ(actor->sprite, D_083C5260[*slot != 0], overlap); } while (0);
    if (*slot) setAnimZ(child->sprite, 5, overlap);
    roll = randModulo(randNext(), 0xFF);
    if (player->fE0 && roll < idleChanceTable[idleRateShift] && !self->child) {
        actor->f20 = sub_08011924;
        return;
    }
    if (roll <= 0) {
        if (self->f2C <= 9) {
            x = randRange(((Range *)0x030053A0)->lo, ((Range *)0x030053A0)->hi);
            y = randRange(((Range *)0x030053A0)->lo2, ((Range *)0x030053A0)->hi2);
        } else {
            x = randRange(((Range *)0x030053A8)->lo, ((Range *)0x030053A8)->hi);
            y = randRange(((Range *)0x030053A8)->lo2, ((Range *)0x030053A8)->hi2);
        }
        wanderStartMove(actor, x, y);
        return;
    }
    if (self->child) overlap = actorInTargetBox(self, 0x20, 3);
    else overlap = actorInTargetBox(self, 0x18, 3);
    if ((overlap & 4) && sub_08009798(actor)) {
        sub_08011AC8(actor);
        return;
    }
    if (D_03005124 < D_080229A3[idleRateShift] && roll < creatureVariantTable[0x7F & actor->f5].v[idleRateShift] + 1) {
        if (self->child) {
            D_03005124++;
            actor->f20 = sub_08010CAC;
        } else {
            D_03005124++;
            actor->f20 = sub_08010D20;
        }
        return;
    }
    if (roll < idleChanceTable[idleRateShift] + 0x15) actor->f20 = wanderStartRandomMove;
    if (sub_08009834(self, 0x2D, 3)) {
        s32 wanderX = randRange(((Range *)0x030053A8)->lo, ((Range *)0x030053A8)->hi);
        s32 wanderY = randRange(((Range *)0x030053A8)->lo2, ((Range *)0x030053A8)->hi2);
        actor->f44 = wanderX;
        actor->f48 = wanderY;
        actor->f20 = sub_080116FC;
    }
}
