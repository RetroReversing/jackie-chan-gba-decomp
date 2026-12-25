#include "common.h"

s32 __udivsi3(s32, u16);

typedef struct {
    u8 pad0[0x28];
    u8 f0:3;
    u8 xNeg:1;
    u8 yNeg:1;
    u8 zNeg:1;
    u8 f6:2;
    u8 pad29[0x33];
    s32 x;
    s32 y;
    s32 z;
    s32 stepX;
    s32 stepY;
    s32 stepZ;
    u8 pad74[0x68];
    u8 moving:1;
    u8 fDC:7;
    u8 padDD;
    u16 frames;
    s32 tx;
    s32 ty;
    s32 tz;
} Obj;

/**
 * Starts a move from the object's current position to the target (x, y, z), in 8.8 fixed point. Negative
 * targets are clamped to zero. The target is also stored in tile units (value >> 8). The per-axis step
 * is the distance divided by the frame count, and the sign flags record the direction. Sets the moving
 * flag. Called by objStartMoveBy.
 */
void objStartMoveTo(Obj *obj, s32 x, s32 y, s32 z, u16 frames) {
    s32 ox = obj->x;
    s32 oy = obj->y;
    s32 oz = obj->z;
    s32 distX;
    s32 distY;
    s32 distZ;

    if (x < 0)
        x = 0;
    if (y < 0)
        y = 0;
    if (z < 0)
        z = 0;
    obj->tx = x >> 8;
    obj->ty = y >> 8;
    obj->tz = z >> 8;
    if (x < ox) {
        distX = ox - x;
        obj->xNeg = 1;
    } else {
        distX = x - ox;
        obj->xNeg = 0;
    }
    if (y < oy) {
        distY = oy - y;
        obj->yNeg = 0;
    } else {
        distY = y - oy;
        obj->yNeg = 1;
    }
    if (z < oz) {
        distZ = oz - z;
        obj->zNeg = 0;
    } else {
        distZ = z - oz;
        obj->zNeg = 1;
    }
    obj->stepX = __udivsi3(distX, frames);
    obj->stepY = __udivsi3(distY, frames);
    obj->stepZ = __udivsi3(distZ, frames);
    obj->frames = frames;
    obj->moving = 1;
}
