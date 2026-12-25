#include "common.h"

typedef struct { u8 pad00[0x20]; void *step; void *next; } Obj;
extern s32 gFadeTimer;
void tickFadeTimer();
extern void *gObjDoneHook;
void objStartFadeTaskAlt2();
void objEnterStep15();

static inline void startTimed(Obj *obj, s32 frames, void *next) {
    gFadeTimer = frames;
    obj->next = next;
    obj->step = tickFadeTimer;
}

/** Init handler of MISS_CHINA_ENTITY: runs objEnterStep15 after 2 frames. It installs the hook objStartFadeTaskAlt2 first. */
void missChinaEntityInit(Obj *obj) {
    gObjDoneHook = objStartFadeTaskAlt2;
    startTimed(obj, 2, objEnterStep15);
}
