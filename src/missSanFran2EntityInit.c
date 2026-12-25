#include "common.h"

typedef struct { u8 pad00[0x20]; void *step; void *next; } Obj;
extern s32 gFadeTimer;
void tickFadeTimer();
extern void *gObjDoneHook;
void objStartFadeTask();
extern void *gPhaseHook;
void sendStateCmd();
extern void *gObjPreHook;
void sendAltStateCmd();
void curActorBeginEase();

static inline void startTimed(Obj *obj, s32 frames, void *next) {
    gFadeTimer = frames;
    obj->next = next;
    obj->step = tickFadeTimer;
}

/** Init handler of MISS_SANFRAN2_ENTITY: runs curActorBeginEase after 2 frames. It installs the three stage hooks first. */
void missSanFran2EntityInit(Obj *obj) {
    gObjDoneHook = objStartFadeTask;
    gPhaseHook = sendStateCmd;
    gObjPreHook = sendAltStateCmd;
    startTimed(obj, 2, curActorBeginEase);
}
