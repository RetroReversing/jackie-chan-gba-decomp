#include "common.h"

typedef struct { u8 pad00[0x20]; void *step; void *next; } Obj;
extern s32 gFadeTimer;
void tickFadeTimer();
void actorSpawnNearSprite();

static inline void startTimed(Obj *obj, s32 frames, void *next) {
    gFadeTimer = frames;
    obj->next = next;
    obj->step = tickFadeTimer;
}

/** Init handler of MISS_SECT13_1_ENTITY: runs actorSpawnNearSprite after 2 frames. */
void missSect13Part1EntityInit(Obj *obj) {
    startTimed(obj, 2, actorSpawnNearSprite);
}
