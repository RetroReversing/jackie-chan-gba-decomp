#include "common.h"

typedef struct { u8 pad[8]; u8 kind; u8 pad9[3]; u8 flags; } Info;
typedef struct { u8 pad[0x18]; Info *info; u8 pad1C[0x40]; s32 x; } Obj;
static inline s32 IsX(s32 k) { switch (k) { case 0x33: case 0x34: case 0x35: case 0x36: case 0x37: case 0x38: break; default: return 0; } return 1; }
/**
 * Returns -1 when the other object sits on the side that actor faces, and 0 otherwise. The check only
 * applies to actors whose kind is 0x33 to 0x38, and the facing flag in the actor's info flips the
 * direction of the test. The result is used to decide whether the other object is in front of the
 * actor.
 */
s32 actorSideCheck(Obj *actor, Obj *other) {
    s32 ret = 0;
    s32 facing = 0;

    if (IsX(actor->info->kind)) facing--;
    if (facing != 0) {
        s32 actorX = actor->x;
        s32 deltaX = other->x - actorX;
        if (actor->info->flags & 1) {
            deltaX = -deltaX;
        }
        if (deltaX > 0) {
            ret = -1;
        }
    }
    return ret;
}
