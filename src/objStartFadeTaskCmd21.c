#include "common.h"

typedef struct { u8 pad00[0x20]; void *step; void *next; } Obj;
void setCmdByte(s32);
void fadeFinish();
void waitRelocFlagThenChain();

/** Sends command 0x21, then waits in waitRelocFlagThenChain and ends with fadeFinish. */
void objStartFadeTaskCmd21(Obj *obj) {
    setCmdByte(0x21);
    obj->next = fadeFinish;
    obj->step = waitRelocFlagThenChain;
}
