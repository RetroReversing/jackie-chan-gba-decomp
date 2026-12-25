#include "common.h"

typedef struct { u16 pad[11]; u16 y; u16 pad2; u16 x; } Cam;
typedef struct { u8 pad[0xE]; u16 y; u16 pad2; u16 x; u8 pad3[0xF]; u8 idx; } Obj;
typedef struct { u8 pad[0x18]; Obj *obj; } Ent;
typedef struct { u8 pad[0xC]; Cam *cams[1]; } Level;

/**
 * Checks whether an object has drifted outside the window of the camera it is assigned to. The window
 * runs from 0x60 left of the camera to 0x100 right of it, and from 0x60 above it to 0x150 below. Returns
 * -1 when the object is outside the window and 0 when it is inside.
 */
s32 objOutsideCamera(Ent *ent, Level *level) {
    s32 ret = 0;
    Obj *o = ent->obj;
    Cam *c = level->cams[o->idx];
    u16 cy = c->y;
    u16 cx = c->x;
    u16 y = o->y;
    u16 x = o->x;
    if (x < cx - 0x60 || x > cx + 0x100 || y < cy - 0x60 || y > cy + 0x150)
        ret = -1;
    return ret;
}
