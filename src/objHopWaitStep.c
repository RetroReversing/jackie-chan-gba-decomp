#include "common.h"

typedef struct { u8 b0:2; u8 f2:1; u8 f3:1; u8 b4:4; u8 pad1[0x1F]; void *m20; u8 pad24[4]; u8 a28:5; u8 f5:1; u8 g28:2; u8 pad29[0x1B]; s32 m44; u8 pad48[0x14]; u32 m5C; u8 pad60[0x10]; s32 m70; } Obj;
s32 objActorOutOfRange(void *, s32, s32);
extern int objEnterLandedState(void *);
extern u32 gRelocBase;
extern u32 gCurActorRef;

/**
 * Runs one frame of an object's hop wait. While the wait timer (m44) runs, it counts down and
 * then switches to the landed state. Otherwise it checks the object's range to the current actor,
 * sets the hit flags, and drops the object's callback if the actor is too far away vertically.
 */
void objHopWaitStep(Obj *obj) {
    Obj *self = obj;
    u32 actor;
    u32 relocBase;
    u32 *relocPtr;
    u16 **actorSlot;
    s32 outOfRange;
    s32 dist;

    actorSlot = (u16 **)&gCurActorRef;
    relocPtr = &gRelocBase;
    actor = (u32)*actorSlot;
    do { relocBase = *relocPtr; } while (0);
    if (actor) {
        actor = *(u16 *)actor;
        if (actor & 0x10000) relocBase = 0;
        actor += relocBase;
    }
    if (obj->m44) {
        obj->m44--;
        obj->m20 = objEnterLandedState;
        return;
    }
    outOfRange = objActorOutOfRange(obj, 4, 4);
    if (outOfRange) {
        if (outOfRange & 1) {
            obj->m70 = 0x60;
            obj->f5 = 1;
        } else if (outOfRange & 2) {
            obj->m70 = 0x60;
            obj->f5 = 0;
        } else {
            obj->m70 = outOfRange & 2;
        }
    }
    dist = (((Obj *)actor)->m5C >> 8) - (self->m5C >> 8);
    if (dist < 0)
        dist = -dist;
    if (dist > 0x12F) {
        obj->f2 = 1;
        obj->m20 = 0;
        obj->f3 = 1;
    }
}
