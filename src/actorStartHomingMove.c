#include "common.h"

extern u32 __udivsi3(u32, u32);
extern void objTickDelayThenDone(void);

typedef struct Obj {
    u8 pad0[0x20];
    void (*m20)(void);
    u8 pad24[4];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 2;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
    u8 pad29[0x1B];
    u32 m44;
    u8 pad48[0x14];
    u32 m5C;
    u8 pad60[4];
    u32 m64;
    u32 m68;
    u32 m6C;
    u32 m70;
} Obj;

extern void actorUpdateOrderFlag(Obj *, Obj *);
extern u16 *gCurActorRef;
extern u8 *gRelocBase;

/**
 * Starts a homing move toward the target sprite. It clears the actor's flags
 * and sets its turn speed to 0x100, then sets the facing bit from which side
 * the target is on. The axis with the larger gap moves at speed 0x300 and the
 * other axis gets a speed scaled from the gap. It sets the timer m44 to 0xA0
 * and switches the actor to objTickDelayThenDone.
 */
void actorStartHomingMove(Obj *actor) {
    u32 *slotPtr = (u32 *)&gCurActorRef;
    u32 *anchorPtr = (u32 *)&gRelocBase;
    u32 target = *slotPtr;
    u32 base;
    u32 dy, dx;

    do { base = *anchorPtr; } while (0);
    if (target != 0) {
        target = *(u16 *)target;
        if (target & 0x10000)
            base = 0;
        target += base;
    }
    actorUpdateOrderFlag(actor, (Obj *)target);
    actor->f1 = 0;
    actor->f0 = 0;
    actor->f4 = 0;
    actor->m6C = 0x100;
    if (actor->m64 > ((Obj *)target)->m64) {
        dy = actor->m64 - ((Obj *)target)->m64;
        actor->f5 = 0;
    } else {
        dy = ((Obj *)target)->m64 - actor->m64;
        actor->f5 = 1;
    }
    dx = -(actor->m5C) + ((Obj *)target)->m5C;
    if (actor->m5C > ((Obj *)target)->m5C)
        dx = actor->m5C - ((Obj *)target)->m5C;
    if (dx > dy) {
        actor->m70 = __udivsi3(dy, __udivsi3(dx >> 8, 3));
        actor->m68 = 0x300;
    } else {
        actor->m68 = __udivsi3(dx, __udivsi3(dy >> 8, 3));
        actor->m70 = 0x300;
    }
    actor->m44 = 0xA0;
    actor->m20 = objTickDelayThenDone;
}
