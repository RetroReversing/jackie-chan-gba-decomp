#include "common.h"

typedef struct { u8 pad0[0x16]; s16 x; u8 pad18[2]; s16 y; } Cam;
typedef struct { u8 pad0[0xC]; Cam *cams[1]; } Game;
typedef struct { s32 unk0; s32 unk4; u8 pad8[5]; u8 camIdx; u8 padE[2]; u16 x; u16 y; } Obj;

/**
 * Checks whether an object is in view of its camera. Returns -1 when the object is inside the camera
 * window (from 64 pixels left of the camera to 304 pixels right, and 64 pixels above to 224 below) and
 * neither flag is set; otherwise returns 0.
 */
s32 objInCameraView(Obj *o, Game *g) {
    s32 inView = -1;
    Cam *camera = g->cams[o->camIdx];
    s16 camX = camera->x;
    s16 camY = camera->y;

    if (o->unk4 != 0) {
        inView = 0;
    } else if (o->unk0 != 0) {
        inView = 0;
    } else if (o->x <= camX - 0x40) {
        inView = 0;
    } else if (o->x >= camX + 0x130) {
        inView = 0;
    } else if (o->y <= camY - 0x40) {
        inView = 0;
    } else if (o->y >= camY + 0xE0) {
        inView = 0;
    }
    return inView;
}
