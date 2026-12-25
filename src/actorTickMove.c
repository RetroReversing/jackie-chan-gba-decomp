#include "common.h"

typedef struct {
    u8 pad0[4];
    u8 kind;
    u8 pad5[0xF];
    s32 state;
    u8 pad18[0x2C];
    s32 timer;
    s32 step;
    u8 pad4C[0x10];
    u32 x;
} Actor;

extern u32 gRelocBase;
extern u16 *gCurActorRef;
extern u8 gActorStepTimers[][5];
s32 objActorOutOfRange(Actor *, s32, s32);
s32 __umodsi3(s32, s32);

static inline void *Resolve(u16 **slot, u32 *bank)
{
    u16 *h;
    u32 base;
    h = *slot;
    do { base = *bank; } while (0);
    if (h != 0) {
        h = (u16 *)(u32)*h;
        if ((u32)h & 0x10000)
            h = 0;
        h = (u16 *)((u32)h + base);
    }
    return h;
}

/**
 * Per-frame move logic for an actor. In state 0x37 it advances the step (wrapping at 5)
 * and loads the next timer from gActorStepTimers. In state 0x4C it starts a 60-frame timer
 * when the current actor is to the left and within range. Returns -1 when a new action
 * starts, otherwise counts the timer down and returns 0.
 */
s32 actorTickMove(Actor *self)
{
    Actor *target = Resolve(&gCurActorRef, &gRelocBase);

    switch (self->state) {
    case 0x37:
        if (self->timer == 0) {
            self->step++;
            self->step = __umodsi3(self->step, 5);
            self->timer = gActorStepTimers[self->kind][self->step];
            return -1;
        }
        break;
    case 0x4C:
        if ((target->x >> 8) < (self->x >> 8) && objActorOutOfRange(self, 0x78, 8) == 0) {
            if (self->timer == 0) {
                self->timer = 0x3C;
                return -1;
            }
        }
        break;
    }
    if (self->timer != 0)
        self->timer--;
    return 0;
}
