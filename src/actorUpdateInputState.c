#include "common.h"

extern void actorStartPartnerThrow(void);

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct Spr {
    u8 pad0[8];
    u8 anim;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 flip : 1;
    u8 b1 : 2;
    u8 done : 1;
    u8 stop : 1;
    u8 b5 : 3;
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
    u8 f1 : 7;
    u8 pad29[7];
    u16 counter;
    u8 pad32[0x26];
    s32 flags;
    u8 pad5C[0x20];
    Obj *partner;
    u8 pad80[4];
    u16 *link;
};
extern u32 gRelocBase;
extern u16 D_03004FD0;
extern u16 D_03004FD4;
extern s32 D_03000C14;
void objInitCallbackState(Obj *);
void actorHandOffPair(Obj *, Obj *);
void actorLaunchLinkedPartner(Obj *, s16, s16);
void objClearSubState(Obj *);
s32 anyMaskedSlotFlagged(Obj *, s32);
s32 actorHandleInput(Obj *, s32, s32);
void actorEnterLinkedState(Obj *);
void actorBeginPartnerLink(Obj *);
void actorBeginTurn(Obj *);
void actorResetState(Obj *);
void actorInitAnim(Obj *);
void actorEnterHoldState(Obj *);
void actorStartRandomWait(Obj *);

#define RESOLVE(p, slot, anchor) \
    do { \
        u32 base_; \
        u16 **s_ = (slot); \
        u32 *a_ = (anchor); \
        p = *s_; \
        do { base_ = *a_; } while (0); \
        if ((u16)(u32)p & 0x10000) p = 0; \
        if (p) { \
            p = (u16 *)(u32)*p; \
            if ((u16)(u32)p >> 16) p = 0; \
            p = (u16 *)((u32)p + base_); \
        } \
 if ((u16)base_ & 0x10000) ((DeadEnd *)0)(); \
    } while (0)

#define RESOLVE1(p, slot, anchor) \
    do { \
        u32 base_; \
        u16 **s_ = (slot); \
        u32 *a_ = (anchor); \
        p = *s_; \
        do { base_ = *a_; } while (0); \
        if ((u16)(u32)p & 0x10000) p = 0; \
        if (p) { \
            p = (u16 *)(u32)*p; \
            if ((u16)(u32)p >> 16) p = 0; \
            { u16 *t_ = (u16 *)((u32)p + base_); p = t_; } \
        } \
 if ((u16)base_ & 0x10000) ((DeadEnd *)0)(); \
    } while (0)

#define GETLINKED(p, obj) \
    do { \
        if ((obj)->link) \
            RESOLVE(p, &(obj)->link, &gRelocBase); \
        else \
            p = 0; \
    } while (0)

static inline s32 blocked(Obj *o) {
    if (o->sprite->flip)
        return o->flags & 4;
    return o->flags & 2;
}

static inline u16 pressed(u16 m) { return D_03004FD4 & m; }

static inline u16 heldDir(Spr *s, u16 right, u16 left) {
    return s->flip ? (D_03004FD0 & right) : (D_03004FD0 & left);
}

static inline u16 pressedDir(Spr *s, u16 right, u16 left) {
    return s->flip ? (D_03004FD4 & right) : (D_03004FD4 & left);
}

static inline void stopObj(Obj *e) {
    if (e && e->type == 4) {
        ((struct { u8 pad[0xC]; u8 mC; } *)e->sprite)->mC |= 0x10;
        objClearSubState(e);
    }
}

#define START_STATE(fn_) \
    do { \
        u16 *p_; \
        next = (void (*)(Obj *))(fn_); \
        GETLINKED(p_, obj); \
        stopObj((Obj *)p_); \
        obj->state = next; \
    } while (0)

static inline void setAnim(Spr *s, u8 anim) {
    s->anim = anim;
    s->frame = 0;
    s->timer = 0;
    *((u8 *)s + 0xC) &= 0xF7;
}

/**
 * Runs one frame of the input-driven state machine for an actor. It ends the current state when its
 * animation finishes, reads the held and pressed keys, and switches the actor to the matching state
 * handler, such as a turn, a hold, or a partner link. It also advances the global frame counter at
 * D_03000C14.
 */
void actorUpdateInputState(Obj *actor) {
    Obj *obj = actor;
    u16 *linked;
    void (*next)(Obj *);
    s32 busy;

    if (obj->link)
        RESOLVE1(linked, &obj->link, &gRelocBase);
    else
        linked = 0;
    if (!linked) {
        u8 anim = obj->sprite->anim;
        if (anim == 0)
            objInitCallbackState(actor);
        else if (anim == 0x43)
            objInitCallbackState(actor);
    }
    if (actor->sprite->done && actor->sprite->anim == 0x4B)
        objInitCallbackState(actor);
    busy = 0;
    if (linked && ((Obj *)linked)->type != 4)
        busy = -1;
    if (busy && (obj->flags & 0x4000))
        actorLaunchLinkedPartner(obj, 0, 0);
    if (!(obj->flags & 1)) {
        if (++obj->counter > 0xA)
            obj->state = actorEnterLinkedState;
    } else if (obj->counter) {
        obj->f0 = 0;
        obj->counter = 0;
        objInitCallbackState(actor);
    } else if (!actorHandleInput(obj, -1, 0)) {
        if (heldDir(obj->sprite, 0x20, 0x10)
            && anyMaskedSlotFlagged(obj, obj->sprite->flip ? 0x20 : 0x10) && !linked) {
            START_STATE((void (*)(Obj *))((u32)actorStartPartnerThrow));
        } else if ((D_03004FD4 & 0x40) && anyMaskedSlotFlagged(obj, 0x40) && !(obj->flags & 8) && !linked) {
            START_STATE(actorInitAnim);
        } else if ((D_03004FD4 & 0x80) && anyMaskedSlotFlagged(obj, 0x80) && !(obj->flags & 0x10) && !linked) {
            START_STATE(actorEnterHoldState);
        } else if (pressedDir(obj->sprite, 0x20, 0x10)
                   && !blocked(obj)) {
            obj->state = actorResetState;
        } else if (pressedDir(obj->sprite, 0x10, 0x20)) {
            obj->state = actorBeginTurn;
        } else if ((pressed(0x40) && !(obj->flags & 8))) {
            obj->state = actorResetState;
        } else if (((0x80 & D_03004FD4) && !(obj->flags & 0x10))) {
            obj->state = actorResetState;
        } else if ((D_03004FD0 & 0x300) == 0x300 && obj->partner && !linked) {
            actorHandOffPair(obj, obj->partner);
        } else if ((D_03004FD0 & 0x100) && !busy) {
            obj->state = actorBeginPartnerLink;
        } else if ((D_03004FD4 & 0x300) == 0x200 && !linked) {
            START_STATE(actorStartRandomWait);
        } else if ((D_03000C14 & 0x7FF) == 0x400 && !linked) {
            setAnim(actor->sprite, 0x4B);
        }
    }
    D_03000C14++;
}
