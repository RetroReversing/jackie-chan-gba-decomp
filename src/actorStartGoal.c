#include "common.h"

u32 randNext();
u32 randModulo(s32, s32);
void actorSetPendingCallback(void *, void *);
extern s32 actorWanderTick;
struct Spr { u8 pad[0xC]; u8 mC; };
struct Obj { u8 pad0[4]; s8 m4; u8 pad5[0x13]; struct Spr *m18; u8 pad1C[0xC];
    u8 lo:3; u8 b3:1; u8 b4:1; u8 b5:1; u8 b6:2; u8 pad29[0x1B]; s32 m44; s32 m48; };

/**
 * Starts an actor walking toward a new goal at (goalX, goalY). It rolls two random flags, sets or
 * clears the sprite's bit 0 to match one of them, stores the goal, sets a 120-frame timer, and
 * switches the actor's per-frame callback to actorWanderTick. It is called from the wander code in
 * actorPickWanderGoal and actorChooseNextAction.
 */
void actorStartGoal(struct Obj *actor, s32 goalX, s32 goalY) {
    struct Obj *self = actor;

    if (randModulo(randNext(), 0xFF) <= 0x7E)
        actor->b5 = 1;
    else
        actor->b5 = 0;
    if (randModulo(randNext(), 0xFF) <= 0x7E) {
        self->b3 = 1;
        actor->m18->mC |= 1;
        self->m44 = goalX;
        self->m48 = goalY;
        actor->m4 = 0x78;
    } else {
        self->b3 = 0;
        actor->m18->mC &= 0xFE;
        self->m44 = goalX;
        self->m48 = goalY;
        actor->m4 = 0x78;
    }
    actorSetPendingCallback(actor, &actorWanderTick);
}
