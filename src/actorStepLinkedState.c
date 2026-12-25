#include "common.h"

typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 timer; u8 flags; u8 padD[3]; u8 flags10; } Sprite;
typedef struct { u8 b0:1; u8 b1:6; u8 b7:1; } Flags28;
typedef struct { u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1; u8 b4:4; } Flags29;
typedef struct {
    u8 pad0[4]; u8 state4; u8 type;
    u8 pad6[0x12]; Sprite *sprite;
    u8 pad1C[4]; void *cb20; void *cb24;
    u8 a0:1; u8 a1:6; u8 a7:1; u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1; u8 b4:4; u8 pad2A[2]; u8 count2C; u8 pad2D[0x3B];
    u32 v68, v6C, v70; u8 pad74[0xC]; u32 v80; u16 *handle84;
} Obj;
typedef struct { u8 anim; u8 pad1[9]; u8 flags; u8 padB; } Info;
extern u32 gRelocBase;
extern Info D_030053C0[];
extern u8 D_03005124;
void objTryAllocSlot(s32);
void sub_08020D3C(Obj *);
void sub_08014974(Obj *);
void sub_08009A10(void);
void actorRandomizeTarget(void);

static inline void setAnim(Obj *o, u8 anim) {
    Sprite *s = o->sprite;
    s->anim = anim;
    s->frame = 0;
    s->timer = 0;
    s->flags &= ~8;
}

/**
 * Per-frame state step for an actor that may have a linked partner. When the actor is not busy, it
 * clears its movement state. If there is a partner, it switches the partner to its idle animation and
 * marks it. It then counts down the state and chooses the next callback: a spawn-slot setup, a
 * level-countdown tick, or a randomized target. Called from objInitByKind and objBeginSlotUpdate.
 */
void actorStepLinkedState(Obj *obj) {
    Obj *self = obj;
    u16 **slot;
    u32 *bp;
    u32 o;
    u32 base;
    Obj *child;
    Obj *c2;

    slot = &self->handle84;
    bp = &gRelocBase;
    o = (u32)*slot;
    do { base = *bp; } while (0);
    if (o) { o = *(u16 *)o; if (o & 0x10000) o = 0; o += base; }
    do { c2 = (Obj *)o; } while (0);
    { u32 busy = obj->b2; if (busy) return; }
    obj->b0 = 0;
    obj->a7 = 1;
    obj->a0 = 0;
    obj->v68 = 0;
    obj->v6C = 0;
    obj->v70 = 0;
    obj->sprite->flags10 &= ~8;
    if (*slot) {
        Sprite *s;
        ((Obj *)o)->sprite->flags10 &= ~8;
        s = ((Obj *)o)->sprite;
        do { do { if (s->anim != 8) {
            s->anim = 8;
            s->frame = 0;
            s->timer = 0;
            s->flags &= ~8;
        } } while (0); } while (0);
        o = (u32)self;
        c2->state4 |= 2;
        c2->v80 = 0;
        o = (u32)self;
        *slot = 0;
obj->b3 = (D_030053C0[obj->type].flags >> 2) % 2;
    }
    if (self->count2C == 0) {
        objTryAllocSlot(0x17);
        obj->cb20 = sub_08014974;
        return;
    }
    if (!(self->count2C & 7)) {
do { self->count2C &= 0xF8; } while (0);
        if (D_03005124) D_03005124--;
        objTryAllocSlot(0x19);
        sub_08014974(obj);
        return;
    }
do { do { do { setAnim(obj, D_030053C0[obj->type].anim + 3); } while (0); } while (0); } while (0);
    objTryAllocSlot(0x1A);
    obj->cb24 = actorRandomizeTarget;
    obj->cb20 = sub_08009A10;
    ((void (*)(Obj *))obj->cb20)(obj);
}
