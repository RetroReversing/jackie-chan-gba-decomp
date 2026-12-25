#include "common.h"

typedef struct Handle { u8 pad0[0xC]; union { u8 fC; struct { u8 b0:1; u8 b1:2; u8 b3:1; u8 b4:4; } b; } u; } Handle;
typedef struct Obj {
    u8 pad0[0x18];
    Handle *handle;
    u8 pad1C[4];
    void (*cb)(struct Obj *);
    u8 pad24[4];
    u8 b28_0:1; u8 b28_1:2; u8 b28_3:1; u8 b28_4:1; u8 b28_5:3;
    u8 pad29[3];
    u8 b2C;
    u8 pad2D[0x17];
    s32 f44;
    u8 pad48[0x20];
    s32 f68;
    s32 f6C;
    s32 f70;
} Obj;
void actorJumpStep(Obj *);
extern void actorStartHoldWait(Obj *);
extern void objEnterAnimHold(Obj *);
extern u16 *gCurActorRef;
extern s32 gRelocBase;
static inline Obj * resolve(u16 **slot, s32 *base) {
    u16 *e;
    u32 b;
    e = *slot;
    b = *base;
    if (e) { e = (u16 *)(u32)*e; if ((u32)e & 0x10000) e++; e = (u16 *)((u32)e + b); }
    return (Obj *)e;
}
static inline Obj *get0(void) { Obj *r = 0; r = resolve(&gCurActorRef, &gRelocBase); return r; }

/**
 * Runs one jump step for an actor and then picks its next state. If the current actor's b2C flag is
 * clear, it switches to the hold wait. Otherwise it sets the handle's bit 0, clears the jump counters
 * and starts the jump's velocity values. Either way it then sets the actor's callback to objEnterAnimHold.
 */
void actorJumpAndHold(Obj *self) {
    Obj *cur;
    Obj *target;
    do { cur = get0();
    do { target = cur; } while (0);
    if ((u16)(u32)target & 0x10000) target++;
    actorJumpStep(self);
    if (self->f44 == 0)
        self->f44 = 1;
    if (cur->b2C == 0) {
        cur->cb = actorStartHoldWait;
    } else {
        Handle *h = target->handle;
        s32 z;
        h->u.fC |= 1;
        z = 0;
    do {
        target->f68 = z;
    do {
        target->f6C = z;
        target->f70 = z;
        target->b28_0 = 1;
    } while (0);
    } while (0);
        target->b28_3 = 1;
        target->f68 = 0xC0;
        target->f6C = 0x300;
        target->b28_4 = 1;
    } } while (0);
    self->cb = objEnterAnimHold;
}
