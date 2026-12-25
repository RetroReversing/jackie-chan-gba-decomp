#include "common.h"

extern u8 D_08022AF4[];

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct Spr {
    u8 pad0[8];
    u8 anim;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 mC;
} Spr;
typedef struct Obj Obj;
struct Obj {
    u8 pad0;
    u8 type;
    u8 pad2[0x16];
    Spr *sprite;
    u8 pad1C[4];
    void (*state)(Obj *);
    u8 pad24[4];
    u8 f0 : 1;
    u8 f1 : 4;
    u8 dirY : 1;
    u8 f6 : 2;
    u8 pad29[0x2F];
    s32 flags;
    u8 pad5C[0xC];
    u32 speedX;
    s32 m6C;
    u32 speedY;
    u8 pad74[8];
    Obj *partner;
    u8 pad80[4];
    u16 *link;
    u8 pad88[0x54];
    s8 dir;
    u8 padDD[7];
    u16 mE4;
};
extern u32 gRelocBase;
extern u16 D_03004FD0;
extern u16 D_03004FD4;
extern s32 D_03000C14;
extern u16 D_08022650;
extern u16 D_08022652;
extern u16 D_0802265C;
s32 actorReadInputDirection(Obj *);
s32 sub_0800B370(Obj *, s32, s32);
void sub_0800AE90(Obj *);
void sub_0800B9D0(Obj *);
void actorInitIdleState(Obj *);
void actorStartRandomWait(Obj *);
void actorHandOffPair(Obj *, Obj *);
void objInitCallbackState(Obj *);
void screenRunUntilBPressed(const void *);

static inline s32 blocked(Obj *o, s32 flags) {
    if (o->sprite->mC & 1)
        return flags & 4;
    return flags & 2;
}

static inline void setAnim(Spr *s, u8 anim) {
    s->anim = anim;
    s->frame = 0;
    s->timer = 0;
    s->mC &= 0xF7;
}

void actorUpdateMoveInput(Obj *obj) {
    Obj *self = obj;
    Obj *me = obj;
    Obj *linked;
    s32 dir;
    s32 moving;
    s32 busy;
    s32 up;
    s32 animLinked4, animLinked, animPartner;
    s32 animAlone = 5; /* set this early: it then gets no register and 5 is reloaded where it is used */
    s32 sx, sy;

    if (obj->link) {
        u32 *an = &gRelocBase;
        u32 base;
        linked = (Obj *)obj->link;
        do { base = *an; } while (0);
        if ((u16)(u32)linked & 0x10000) linked = 0;
        if (linked) {
            linked = (Obj *)(u32)*(u16 *)linked;
            if ((u16)(u32)linked & 0x10000) linked = 0;
            linked = (Obj *)((u32)linked + base);
        }
        if ((u16)base & 0x20000) ((DeadEnd *)base)();
    } else
        linked = 0;
    dir = actorReadInputDirection(me);
    moving = -1;
    if (self->sprite->anim == 4 && !(self->sprite->mC & 8))
        moving = 0;
    busy = 0;
    if (linked && linked->type != 4)
        busy = -1;
    obj->m6C = 0;
    if (!(obj->flags & 1)) {
        obj->speedX >>= 1;
        obj->speedY >>= 1;
        obj->f0 = 1;
        obj->state = sub_0800B9D0;
        return;
    }
    if ((D_03004FD0 & 1) && (D_03004FD4 & 0x100) && (me->mE4 & 0x100) && !linked) {
        obj->state = actorInitIdleState;
        return;
    }
    if ((D_03004FD4 & 0x300) == 0x300 && obj->partner && !linked) {
        actorHandOffPair(obj, obj->partner);
        return;
    }
    if ((D_03004FD4 & 0x100) && !busy) {
        obj->state = sub_0800AE90;
        return;
    }
    if (sub_0800B370(obj, dir, 0))
        return;
    if ((D_03004FD4 & 0x200) && !linked) {
        obj->state = actorStartRandomWait;
        return;
    }
    if (obj->flags & 8) {
        if (dir == 0)
            dir = -1;
        else if (dir == 1)
            dir = 2;
    }
    if (obj->flags & 0x10) {
        if (dir == 4)
            dir = -1;
        else if (dir == 3)
            dir = 2;
    }
    if (blocked(obj, obj->flags)) {
        if (dir == 1)
            dir = 0;
        else if (dir == 3)
            dir = 4;
        else if (dir == 2)
            dir = -1;
    }
    D_03000C14++;
    if (dir == -1) {
        objInitCallbackState(self);
        return;
    }
    if (dir == me->dir) {
        if (self->sprite->anim != 4 || !(self->sprite->mC & 8))
            return;
    }
    up = -1;
    animLinked4 = 0x29;
    animLinked = 0x3A;
    animPartner = 2;
    if (linked) {
        sy = D_08022652;
        sx = sy;
    } else {
        sx = D_08022650;
        sy = D_0802265C;
    }
    switch (dir) {
    case 2:
        sy = 0;
        break;
    case 3:
        up = 0;
        break;
    case 4:
        up = 0;
        sx = 0;
        break;
    case 0:
        sx = 0;
        break;
    case 1:
        break;
    default:
        screenRunUntilBPressed((const void *)((u32)D_08022AF4));
        for (;;) {}
    }
    obj->speedX = sx;
    obj->speedY = sy;
    obj->dirY = up;
    if (!linked) {
        if (moving) {
            if (obj->sprite->anim != animAlone)
                setAnim(obj->sprite, animAlone);
        }
    } else if (linked->type == 4) {
        if (obj->sprite->anim != animLinked4)
            setAnim(obj->sprite, animLinked4);
        if (linked->sprite->anim != animPartner)
            setAnim(linked->sprite, animPartner);
    } else {
        if (obj->sprite->anim != animLinked)
            setAnim(obj->sprite, animLinked);
    }
    me->dir = dir;
}
