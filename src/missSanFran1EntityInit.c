#include "common.h"

typedef struct { u8 pad00[0x20]; void *step; void *next; } Obj;
extern s32 gFadeTimer;
void tickFadeTimer();
extern s32 gSequenceJumpPending;
void spawnTripleSprite();
void actorSpawnSideSprites();

static inline void startTimed(Obj *obj, s32 frames, void *next) {
    gFadeTimer = frames;
    obj->next = next;
    obj->step = tickFadeTimer;
}

/**
 * Init handler of MISS_SANFRAN1_ENTITY: after 2 frames it runs spawnTripleSprite when a sequence jump is
 * pending, actorSpawnSideSprites otherwise.
 */
void missSanFran1EntityInit(Obj *obj) {
    if (gSequenceJumpPending)
        startTimed(obj, 2, spawnTripleSprite);
    else
        startTimed(obj, 2, actorSpawnSideSprites);
}
