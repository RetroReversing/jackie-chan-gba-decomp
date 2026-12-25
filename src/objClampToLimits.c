#include "common.h"

extern s32 getCurSprite(void);
extern s32 gRoomMotionLimit;

typedef struct {
    char pad0[0x5C];
    s32 m5C;
    s32 m60;
    s32 m64;
    s32 m68;
    char pad6C[4];
    s32 m70;
} Obj;

/**
 * Clamps the object's m5C and m64 values into their allowed ranges, and clears the matching velocity
 * fields when a limit is hit. The bits set in flags report which limits were reached, and the caller
 * is objMoveAndSettle. Each new value is stored in place. The m60 field is pulled back by the remaining
 * room under gRoomMotionLimit.
 */
void objClampToLimits(Obj *obj, u32 *flags) {
    u8 *p = (u8 *)getCurSprite();
    s32 remaining;

    if (obj->m5C <= 0x1500) {
        obj->m5C = 0x1500;
        *flags |= 4;
        obj->m68 = 0;
    } else if ((u32)obj->m5C >= (u32)((*p << 13) - 0x1500)) {
        obj->m5C = (*p << 13) - 0x1500;
        *flags |= 2;
        obj->m68 = 0;
    }
    remaining = gRoomMotionLimit - obj->m64 - obj->m60;
    if (remaining <= 0) {
        obj->m60 += remaining;
        obj->m70 = 0;
        *flags |= 8;
    } else if (obj->m64 <= 0x400) {
        obj->m64 = 0x400;
        obj->m70 = 0;
        *flags |= 0x10;
    }
}
