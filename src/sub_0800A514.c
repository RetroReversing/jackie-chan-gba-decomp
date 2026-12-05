#include "common.h"

typedef struct { u16 pad[11]; u16 y; u16 pad2; u16 x; } Cam;
typedef struct { u8 pad[0xE]; u16 y; u16 pad2; u16 x; u8 pad3[0xF]; u8 idx; } Obj;
typedef struct { u8 pad[0x18]; Obj *obj; } Ent;
typedef struct { u8 pad[0xC]; Cam *cams[1]; } Level;

s32 sub_0800A514(Ent *arg0, Level *arg1) {
    s32 ret = 0;
    Obj *o = arg0->obj;
    Cam *c = arg1->cams[o->idx];
    u16 cy = c->y;
    u16 cx = c->x;
    u16 y = o->y;
    u16 x = o->x;
    if (x < cx - 0x60 || x > cx + 0x100 || y < cy - 0x60 || y > cy + 0x150)
        ret = -1;
    return ret;
}
