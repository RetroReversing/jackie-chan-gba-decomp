#include "common.h"

typedef struct { u8 pad00[0x10]; s32 arg; u8 pad14[0xC]; void *step; } Obj;
extern s32 D_03000A2C;
extern s32 D_03000A38;

/**
 * Init handler of CAMERA_ENTITY. It clears the word at 0x03000A2C, leaves the entity without a per-frame
 * callback, and keeps the entity's spawn argument in the word at 0x03000A38.
 */
void cameraEntityInit(Obj *obj) {
    D_03000A2C = 0;
    obj->step = 0;
    D_03000A38 = obj->arg;
}
