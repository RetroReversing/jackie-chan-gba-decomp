#include "common.h"

typedef struct {
    u8 pad0[0x28];
    u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 facing : 1; u8 b4 : 1; u8 movesDown : 1; u8 b6 : 1; u8 b7 : 1;
    u8 pad29[0x5C - 0x29];
    u32 x;
    u32 fallSpeed;
    u32 y;
    s32 vx;
    s32 vy;
    s32 seekY;
} Obj;
typedef struct { u8 pad0[0x20]; void *next; u8 pad24[0x5C - 0x24]; u32 x; u32 pad60; u32 y; } Self;

extern u16 *gCurActorRef;
extern u32 gRelocBase;
void actorBeginChase(void);
u8 actorCompareTarget(void *, void *, s32, s32, s32, s32);
void addStepClamped(void *, s32, s32);

/**
 * Per-frame callback for an actor that is chasing its tracked target (gCurActorRef). If the target is
 * out of the chase window, the actor's next callback is set to actorBeginChase. Otherwise the target is
 * turned to face the actor, its fall speed is capped at 0x4100, its horizontal speed steps up toward
 * 0x500, and its vertical seek speed is set from the distance to the actor.
 */
void actorChaseTargetCb(Self *self) {
    u16 **slot = &gCurActorRef;
    u32 *anchor = &gRelocBase;
    u32 target;
    u32 base;

    target = (u32)*slot;
    do { base = *anchor; } while (0);
    if (target != 0) {
        target = *(u16 *)target;
        if (target & 0x10000) target = 0;
        target += base;
    }
    if (!actorCompareTarget(self, (void *)target, 10, 3, 10, 0)) {
        self->next = actorBeginChase;
    }
    if (((Obj *)target)->x > self->x) {
        ((Obj *)target)->facing = 1;
    } else {
        ((Obj *)target)->facing = 0;
    }
    if (((Obj *)target)->fallSpeed > 0x4100) {
        ((Obj *)target)->fallSpeed = 0x4100;
        ((Obj *)target)->vy = 0;
    }
    addStepClamped(&((Obj *)target)->vx, 0x20, 0x500);
    if (self->y > ((Obj *)target)->y) {
        ((Obj *)target)->movesDown = 1;
        ((Obj *)target)->seekY = (self->y - ((Obj *)target)->y) >> 4;
    } else {
        ((Obj *)target)->movesDown = 0;
        ((Obj *)target)->seekY = (((Obj *)target)->y - self->y) >> 4;
    }
}
