#include "common.h"

extern u32 gRelocBase;
extern const u8 gActorWanderAnims[];
extern u32 randNext(void);
extern u32 randModulo(u32, u32);

struct Spr {
    u8 pad0[8];
    u8 anim;
    u8 f9;
    u8 fA;
    u8 fB;
    u8 fC;
};

struct Obj {
    u8 pad0[5];
    u8 slot;
    u8 pad6[0x12];
    struct Spr *spr;
    u8 pad1C[4];
    void (*callback)(void);
    u8 pad24[0x20];
    s32 vx;
    s32 vy;
    u8 pad4C[0x38];
    u16 *link;
};

struct Range { u16 lo0; u16 hi0; u16 lo1; u16 hi1; };
struct Slot { u8 pad0[0xA]; u8 flags; u8 padB; };
extern struct Slot creatureVariantTable[];
extern struct Range wanderRange;

extern void sub_080116FC(void);
extern void sub_08010EE0(void);
extern void wanderStartRandomMove(void);
extern void sub_08011974(void);

static inline u32 RandN(u32 n)
{
    return randModulo(randNext(), n);
}

static inline u32 RandRange(u32 a, u32 b)
{
    if (a < b)
        return RandN(b - a) + a;
    else if (b < a)
        return RandN(a - b) + b;
    else
        return a;
}

static inline struct Obj *Resolve(u16 **slot, u32 *bank)
{
    u16 *h = *slot;
    u32 base;
    do { base = *bank; } while (0);
    if (h) {
        h = (u16 *)(u32)*h;
        if ((u32)h & 0x10000) h = 0;
        h = (u16 *)((u32)h + (u32)base);
    }
    return (struct Obj *)h;
}

static inline void SetAnim(struct Spr *s, u8 anim)
{
    if (s->anim != anim) {
        s->anim = anim;
        s->f9 = 0;
        s->fB = 0;
        s->fC &= 0xF7;
    }
}

/**
 * Picks a random wander action for an actor and applies it. With a low roll it gives the actor a random
 * velocity in wanderRange and a movement callback. Other rolls choose one of the other behaviour
 * callbacks, or, when nothing else fits, set the actor's animation (and its linked actor's).
 */
void actorPickWanderAction(struct Obj *obj)
{
    struct Obj *self = obj;
    s32 roll;
    struct Obj *linked;
    u32 relocBase;
    u16 **linkSlot = &obj->link;
    u32 *relocBaseRef = &gRelocBase;

    linked = (struct Obj *)*linkSlot;
    relocBase = *relocBaseRef;
    if (linked != 0) { linked = (struct Obj *)(u32)*(u16 *)linked; if ((u32)linked & 0x10000) linked = 0; linked = (struct Obj *)((u8 *)linked + relocBase); }
    roll = RandN(0xFF);

    if (roll <= 4) {
        u32 vx = RandRange(wanderRange.lo0, wanderRange.hi0);
        u32 vy = RandRange(wanderRange.lo1, wanderRange.hi1);
        obj->vx = vx;
        obj->vy = vy;
        obj->callback = sub_080116FC;
    } else if (roll <= 0x18) {
        obj->callback = sub_08010EE0;
    } else if (roll <= 0x27) {
        obj->callback = wanderStartRandomMove;
    } else if (roll <= 0x81 && (creatureVariantTable[obj->slot & 0x7F].flags & 0x20)) {
        obj->callback = sub_08011974;
    } else {
        do { do { do { do { do { do { SetAnim(obj->spr, gActorWanderAnims[self->link != 0]); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
        if (self->link != 0)
            SetAnim(linked->spr, 5);
    }
}
