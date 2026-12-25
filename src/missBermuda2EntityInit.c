#include "common.h"

typedef struct { u8 pad00[0x20]; void *step; void *next; } Obj;
extern s32 gFadeTimer;
void tickFadeTimer();
void objStartEaseCallbackB();

static inline void startTimed(Obj *obj, s32 frames, void *next) {
    gFadeTimer = frames;
    obj->next = next;
    obj->step = tickFadeTimer;
}

/** Init handler of MISS_BERMUDA2_ENTITY: runs objStartEaseCallbackB after 2 frames. */
void missBermuda2EntityInit(Obj *obj) {
    startTimed(obj, 2, objStartEaseCallbackB);
}
