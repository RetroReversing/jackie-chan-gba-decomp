#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct { u8 pad[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *); u8 pad28[0x40];
    s32 m68; s32 m6C; s32 m70; u8 pad74[0x10]; u16 *m84; u8 pad88[0x50]; u8 mD8; u8 mD9; };
void actorLaunchLinkedPartner(Obj *, s32, s32);
void objTryAllocSlot(s32);
void setEntryStepLevel(u8);
void objRunAltCallback(Obj *);
void actorCountdownTick(Obj *);
extern u32 gRelocBase;
extern const u16 kHoldFrameCount;

static inline void sprSetAnim(Spr *s, u8 anim) {
    s->m8 = anim;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

/**
 * Puts an actor into its hold state. It clears the three countdown timers, allocates the hold
 * sprite slot and launches the linked partner if one is set. It then sets the hold animation and
 * the hold frame count, and makes the actor run actorCountdownTick each frame.
 */
void actorStartHoldWait(Obj *actor) {
    Obj *obj = actor;
    u16 *partner;

    if (actor->m84) {
        u32 *relocPtr = &gRelocBase;
        u32 relocBase;
        partner = actor->m84;
        do { relocBase = *relocPtr; } while (0);
        if ((u16)(u32)partner & 0x10000) partner = 0;
        if (partner) { partner = (u16 *)(u32)*partner; if ((u16)(u32)partner & 0x10000) partner = 0; partner = (u16 *)((u32)partner + relocBase); } if ((u16)relocBase & 0x20000) ((DeadEnd *)relocBase)();
    } else
        partner = 0;
    obj->m68 = 0;
    obj->m6C = 0;
    obj->m70 = 0;
    objTryAllocSlot(0x25);
    if (partner)
        do { do { do { do { do { actorLaunchLinkedPartner(obj, 0, 0); } while (0); } while (0); } while (0); } while (0); } while (0);
    do { do { do { obj->mD8 |= 1; } while (0); } while (0); } while (0);
    obj->mD9--;
    setEntryStepLevel(obj->mD9);
    sprSetAnim(obj->m18, 0x16);
    *(u32 *)0x03000C20 = kHoldFrameCount;
    do { do { actor->m24 = actorCountdownTick; } while (0); } while (0);
    actor->m20 = objRunAltCallback;
    actor->m20(actor);
}
