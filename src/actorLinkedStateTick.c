#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct Data { u8 p0[8]; u8 anim; u8 frame; u8 pA; u8 timer; u8 flags; } Data;
typedef struct Obj {
    u8 p0; u8 type; u8 p2[0x16]; Data *data; u8 p1C[4]; void *cb; void *next;
    u8 f28_0 : 3; u8 dirX : 1; u8 f28_4 : 1; u8 dirY : 1; u8 f28_6 : 2;
    u8 p29[7]; u16 tick; u8 p32[0x26]; u32 state58; u8 p5C[4]; s32 m60; u8 p64[4];
    u32 speedX; s32 m6C; u32 speedY; u8 p74[0x10]; u16 *partner; u8 p88[0x50];
    u8 fD8_0 : 1; u8 fD8_1 : 1; u8 fD8_2 : 1; u8 fD8_3 : 1; u8 fD8_4 : 4; u8 pD9[7]; s32 timer;
} Obj;

extern u32 gRelocBase;
extern u16 *D_03003E1C;
extern u16 gKeysPressed;
extern u16 gKeysHeld;
extern const u16 D_08022662;
extern const u16 D_08022664;
extern const u16 D_08022666;
extern const u16 D_08022668;
void actorStartInit(Obj *);
void actorStartTimedAnim(Obj *);
s32 actorSyncBodyToSprite(Obj *);
void actorStartPartnerLink(Obj *, s32);
void objTryAllocSlot(s32);
void objRunAltCallback(Obj *);
void objInitCallbackState(Obj *);
void actorCountdownTick(Obj *);

static __inline__ u16 *resolve_entry(u16 **slot, u32 *anchor) {
u8 t_1172 = 0x10000;
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & t_1172) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

static __inline__ void setAnim(Data *d, s32 anim) {
    d->anim = anim;
    d->frame = 0;
    d->timer = 0;
    d->flags &= ~8;
}

static __inline__ void toggleFlip(Data *d) {
    if (d->flags & 1) {
        d->flags &= 0xFE;
    } else {
        d->flags |= 1;
    }
}

static __inline__ u16 pressedSide(Data *d, u16 flipped, u16 normal) {
    if (d->flags & 1) {
        return flipped & gKeysHeld;
    }
    return normal & gKeysHeld;
}

static __inline__ s32 timerState(Obj *o) {
    return o->timer != 0 ? -1 : 0;
}

static __inline__ void accel(Obj *o, u32 dir, u16 step, u16 max) {
    if (o->dirY == dir) {
        o->speedY += step;
        if (o->speedY > max) {
            o->speedY = max;
        }
    } else if (o->speedY > step) {
        o->speedY -= step;
    } else {
        o->dirY = dir;
        o->speedY = step - o->speedY;
        if (o->speedY > max) {
            o->speedY = max;
        }
    }
}

static __inline__ void speedDown(Obj *o, s32 step, s32 top) {
    u16 s = step;
    u16 m = top;
    u16 dirUp = 1;
    if ((s32)(((u8 *)o)[0x28] << 0x1A) < 0) {
        o->speedY += s;
        if (o->speedY > m) {
            o->speedY = m;
        }
    } else if (o->speedY > s) {
        do { do { do { o->speedY -= s; } while (0); } while (0); } while (0);
    } else {
        { s32 v = 0x20; s32 m; m = -0x21; v |= m & ((u8 *)o)[0x28]; ((u8 *)o)[0x28] = v; }
        o->speedY = s - o->speedY;
        do { do { do { do { if (o->speedY > top) {
            o->speedY = top;
        } } while (0); } while (0); } while (0); } while (0);
    }
}

/**
 * Per-frame tick for an actor linked to a partner actor. It handles the link button press, steering
 * input, and the pending-state countdown, and hands off to the alternate callback when the link ends.
 */
void actorLinkedStateTick(Obj *obj) {
    Obj *partner;
    Obj *other;

    Obj *self = obj;

    if (obj->partner)
        partner = (Obj *)resolve_entry(&obj->partner, &gRelocBase);
    else
        partner = 0;
    obj->tick++;
    if ((s32)(((u8 *)obj)[0xD8] << 0x1C) < 0 && obj->m60 < 0) {
        { Obj * c; c = (Obj *)resolve_entry(&D_03003E1C, &gRelocBase); actorStartInit(c); c->cb = actorCountdownTick; }
    }
    if (timerState(obj) == 0) {
        if (2 & gKeysPressed) {
            if (partner != NULL) {
                actorStartPartnerLink(obj, -1);
            } else {
                actorStartTimedAnim(self);
            }
        }
    } else if (obj->timer == 0x14) {
        if (actorSyncBodyToSprite(self) != 0 || (8 & self->data->flags)) {
            obj->timer = 0;
        }
    }
    if (pressedSide(obj->data, 0x20, 0x10)) {

        if (!(obj->state58 & ((obj->data->flags & 1) ? 4 : 2))) {
            
            s32 step = D_08022662;
            s32 max = D_08022666;
            
            u32 dir = obj->dirX;
            if (dir == (obj->data->flags & 1)) {
                obj->speedX += step;
            } else if (obj->speedX > step) {
                obj->speedX -= step;
            } else {
            u8 one = 1;
                obj->dirX = dir ^ one;
                do { obj->speedX = step - obj->speedX; } while (0);
            }
            if (obj->speedX > max) {
                obj->speedX = max;
            }
        }
    }
    if ((0x80 & gKeysHeld) && !(obj->state58 & 0x10)) {
u16 down = D_08022664;
        s32 top = D_08022668;
        if ((s32)(((u8 *)obj)[0x28] << 0x1A) < 0) {
            if (obj->speedY > down) {
                obj->speedY -= down;
            } else {
                { s32 m = -0x21; m &= ((u8 *)obj)[0x28]; ((u8 *)obj)[0x28] = m; }
                do { do { do { obj->speedY = down - obj->speedY; } while (0); } while (0); } while (0);
                { do { do { do { if (!(obj->speedY > top)) goto past_4__; } while (0); } while (0); } while (0); {
                    obj->speedY = top;
                } past_4__: ; }
            }
        } else {
            obj->speedY += down;
            do { if (obj->speedY > top) {
                obj->speedY = top;
            } } while (0);
        }
    } else do { if ((0x40 & gKeysHeld) && !(obj->state58 & 8)) {
        s32 a; s32 b; u16 s; u16 m;
        a = D_08022664;
        b = D_08022668;
        do { s = a; } while (0);
        do { m = b; } while (0);
        if ((s32)(((u8 *)obj)[0x28] << 0x1A) < 0) {
            obj->speedY += s;
            if (obj->speedY > m) {
                obj->speedY = m;
            }
        } else if (obj->speedY > s) {
            do { obj->speedY -= s; } while (0);
        } else {
            { s32 v = 0x20; do { s32 k = -0x21; k &= ((u8 *)obj)[0x28]; k |= v; ((u8 *)obj)[0x28] = k; } while (0); }
            obj->speedY = a - obj->speedY;
            do { do { do { do { if (obj->speedY > b) {
                obj->speedY = b;
            } } while (0); } while (0); } while (0); } while (0);
        }
    } } while (0);
    if (obj->state58 & 1) {
        if (obj->partner) { u32 *anchor = &gRelocBase; u16 **sl = &obj->partner; u32 base; other = (Obj *)*sl; do { base = *anchor; } while (0); if ((u16)(u32)other & 0x10000) other = 0; if (other) { other = (Obj *)(u32)*(u16 *)other; if ((u16)(u32)other & 0x10000) other = 0; other = (Obj *)((u32)other + base); } if ((u16)base & 0x40000) ((DeadEnd *)base)(); } else other = 0;
        objTryAllocSlot(0x2D);
        setAnim(obj->data, 0xD);
        if (other != NULL && other->type == 4) {
            if (obj->timer == 0x14) {
                other->cb = NULL;
                obj->fD8_1 = 1;
            }
            setAnim(other->data, 9);
            setAnim(obj->data, 0x2E);
        }
        obj->timer = 0;
        obj->speedX = 0;
        obj->m6C = 0;
        obj->speedY = 0;
        self->next = objInitCallbackState;
        self->cb = objRunAltCallback;
        ((void (*)(Obj *))self->cb)(self);
        return;
    }
    if (pressedSide(obj->data, 0x10, 0x20)) {
        toggleFlip(obj->data);
        if (partner != NULL) {
            toggleFlip(partner->data);
        }
    }
}
