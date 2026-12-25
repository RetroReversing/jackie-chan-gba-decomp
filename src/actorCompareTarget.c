#include "common.h"

typedef struct {
    u8 pad0[0xC];
    u8 flags;
} Sub;

typedef struct {
    u8 pad0[0x18];
    Sub *unk18;
    u8 pad1C[0x40];
    u32 x;
    u8 pad60[4];
    s32 y;
} Obj;

/**
 * Compares an actor's position with a target's and returns a bitmask of where the target is. Bits 1
 * and 2 mean the target is left of or right of the actor's horizontal window, and bits 4 and 8 mean it
 * is below or above the vertical window. actorUpdateTrackTarget uses the result to steer the actor
 * toward its target.
 */
u8 actorCompareTarget(Obj *a, Obj *b, s32 rangeX, s32 rangeY, s32 leadX) {
    u8 result = 0;
    s32 x;
    s32 lo, hi;
    s32 h;

    if (a->unk18->flags & 1) {
        x = -(leadX << 8) + a->x;
        lo = x - (rangeX << 8);
        hi = x + (rangeX << 8);
    } else {
        { s32 __add_a = (leadX << 8); s32 __add_b = a->x; x = __add_b + __add_a; }
        lo = x - (rangeX << 8);
        hi = x + (rangeX << 8);
    }
    if (lo < 0) {
        lo = 0;
    }
    if (hi < 0) {
        hi = 0;
    }
    if (lo > b->x) {
        result |= 1;
    } else if (hi < b->x) {
        result |= 2;
    }
    h = rangeY << 8;
    if (a->y - h > b->y) {
        result |= 8;
    } else if (a->y + h < b->y) {
        result |= 4;
    }
    return result;
}
