#include "common.h"

typedef struct { u8 pad00[0x20]; void *step; void *next; } Obj;
extern s32 gFadeTimer;
void tickFadeTimer();
extern void *gObjDoneHook;
void objStartFadeTaskAlt();
void objStartEaseCallback();

static inline void startTimed(Obj *obj, s32 frames, void *next) {
    gFadeTimer = frames;
    obj->next = next;
    obj->step = tickFadeTimer;
}

/** Init handler of MISS_SECT13_2_ENTITY: runs objStartEaseCallback after 2 frames. It installs the hook objStartFadeTaskAlt first. */
void missSect13Part2EntityInit(Obj *obj) {
    gObjDoneHook = objStartFadeTaskAlt;
    startTimed(obj, 2, objStartEaseCallback);
}
