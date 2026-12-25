#include "common.h"

/*
 * Counts down an object's motion timer. While time is left, each call only
 * decrements it. When it reaches zero, the three motion values at 0x68..0x70
 * and the flag bit at 0xDC are cleared.
 */
typedef struct {
    u8 pad0[0x68];
    s32 x68; s32 x6C; s32 x70;
    u8 pad74[0xDC - 0x74];
    u8 f0 : 1;
    u8 pad_dd;
    u16 timer;
} ObjMotionTimer;

void actorTickMotionTimer(ObjMotionTimer *obj) {
    if (obj->timer != 0) {
        obj->timer--;
        return;
    }
    obj->x70 = obj->x6C = obj->x68 = 0;
    obj->f0 = 0;
}
