#include "common.h"

extern s32 spriteOffscreenX(void *);
extern u32 objActorOutOfRange(void *, s32, s32);
extern void objPickTarget(void *);
extern void actorUpdateCameraOffset(void *);
extern void actorTargetUpdate(void *);
typedef struct {
    char pad0[0x4];
    s8 m4;
    char pad5[0x1B];
    void (*m20)(void *);
} R;
/**
 * Starts the targeting state for an actor. If the actor is in range of its target it picks a new
 * target point; otherwise it updates the camera offset. It then sets the actor's state byte to 0xFF
 * and installs actorTargetUpdate as the per-frame callback, which it runs once immediately.
 */
void actorBeginTargetState(R *actor) {
    R *b = actor;
    if ((spriteOffscreenX(actor) != 0) && (objActorOutOfRange(actor, 0x2D, 3) == 0)) {
        objPickTarget(actor);
    } else {
        actorUpdateCameraOffset(b);
    }
    actor->m4 = 0xFF;
    actor->m20 = actorTargetUpdate;
    actor->m20(actor);
}
