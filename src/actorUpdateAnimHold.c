#include "common.h"

typedef struct { u8 pad0[0xC]; u8 flags; } Anim;
typedef struct Obj { u8 flags; u8 pad1[0x17]; Anim *anim; u8 pad1C[4]; void (*state)(struct Obj *); } Obj;
typedef struct { u8 pad0[0x20]; void (*state)(void *); u8 pad24[0x34]; u32 flags; u8 pad5C[0xC]; u32 timer; } Mgr;
extern u32 gRelocBase;
extern u16 *gCurActorRef;
void addStepClamped(u32 *, u8, u32);
s32 objTryAllocSlot(u16);
void actorHoldCallback(void *);

/* Runs the animation hold for an actor, using the manager at gCurActorRef.
 * While the manager is idle its timer is set to hold the animation. Once it is active,
 * the actor's hold callback is installed (if still empty) and the actor's own state is
 * cleared when its animation has reached the hold frame. */
void actorUpdateAnimHold(Obj *actor) {
    s32 heldFlag = 0;
    u32 mgrAddr;
    u32 relocBase;
    Mgr *mgr;
    Anim *anim;
    {
        u16 **slot = &gCurActorRef;
        u32 *anchor = &gRelocBase;
        mgrAddr = (u32)*slot;
        do { relocBase = *anchor; } while (0);
    }
    if (mgrAddr) {
        mgrAddr = *(u16 *)mgrAddr;
        if (mgrAddr & 0x10000) relocBase = 0;
        mgrAddr += relocBase;
    }
    mgr = (Mgr *)mgrAddr;
    anim = actor->anim;
    do { } while (0);
    if (anim->flags & 8) anim->flags |= 0x10;
    if (!(((Mgr *)mgrAddr)->flags & 1)) {
        addStepClamped(&((Mgr *)mgrAddr)->timer, 0x20, 0x500);
    } else {
        if (mgr->state == 0) {
            objTryAllocSlot(0x22);
            mgr->state = actorHoldCallback;
        }
        if (actor->anim->flags & 8) {
            { u8 f = 4; f |= actor->flags; actor->state = 0; f |= 8; actor->flags = f; }
        }
    }
}
