#include "common.h"

typedef struct { u8 pad[4]; u8 timer; u8 pad5[0x1B]; void (*m20)(void *); u8 pad24[4];
    u8 f28; u8 pad29[0x1B]; s32 m44; s32 m48; u8 pad4C[0xC]; s32 m58; u8 pad5C[0xC]; s32 m68; s32 m6C; s32 m70; } Obj;
void objEnterPausedState(Obj *, void (*)(void));
void actorSetupWanderDefaults(Obj *);
s32 actorInTargetBox(Obj *, s32, s32);
void actorSetFacingFromTarget(Obj *);
void actorChooseNextAction(void);
void objStartWander(void *);

/**
 * Per-frame tick for a wandering actor. Clears or sets the wander targets from its flag bits,
 * then counts down its timer. When the timer runs out or there is no target left, it goes to the
 * paused state and picks the next action. Otherwise it steers toward its target, or starts
 * wandering if it has none.
 */
void actorWanderTick(Obj *actor) {
    Obj *obj = actor;
    s32 moveFlags;
    s32 result;

    if ((actor->m58 & 0x404) && (s32)(actor->f28 << 28) < 0) {
        actor->m68 = 0;
    } else if (obj->m58 & 0x202) {
        u32 bit = (u32)(obj->f28 << 28) >> 31;
        if (bit == 0)
            obj->m68 = bit;
    }
    result = obj->m58;
    moveFlags = result;
    {
        u32 bit;
        if ((moveFlags & 0x808) && (s32)(obj->f28 << 26) < 0) {
            bit = 0;
            goto store;
        }
        if (moveFlags & 0x1010) {
            bit = (u32)(obj->f28 << 26) >> 31;
            if (bit == 0) {
            store:
                obj->m70 = bit;
            }
        }
    }
    if (--actor->timer == 0 || (obj->m68 == 0 && obj->m6C == 0 && obj->m70 == 0)) {
        objEnterPausedState(actor, actorChooseNextAction);
    } else if (!(obj->m58 & 1)) {
        actorSetupWanderDefaults(actor);
    } else {
        result = actorInTargetBox(obj, 0x32, 5);
        if (result) {
            if (result & 1)
                obj->m70 = obj->m48;
            if (result & 4)
                obj->m68 = obj->m44;
        } else {
            actorSetFacingFromTarget(actor);
            actor->m20 = objStartWander;
        }
    }
}
