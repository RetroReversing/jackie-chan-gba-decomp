#include "common.h"

struct Ent { s32 a; s32 b; s32 type; };
struct Obj {
    u8 pad0[8];
    s32 state;
    u8 kind;
    u8 d;
    u8 padE[2];
    u16 x;
    u16 y;
    u8 flags;
    u8 active;
    u8 pad16;
    s8 low;
};
extern struct Ent gEntityKinds[];
u32 stageHeightAt(s32, s32, u8);
void objListAppend(struct Obj *);

/**
 * Updates an object's active state. If the object is active and its entity kind is type 1 or 7, it is
 * added to its list with objListAppend and its state is set to 0; otherwise the state is -1. It then
 * probes a lookup at the object's position and stores the low byte of the result in low, and the top
 * two bits in flags bits 6-7.
 */
void objUpdateActiveState(struct Obj *obj) {
    u16 probe;

    if (obj->active && (gEntityKinds[obj->kind].type == 1 || gEntityKinds[obj->kind].type == 7)) {
        objListAppend(obj);
        obj->state = 0;
    } else {
        obj->state = -1;
    }
    probe = stageHeightAt(obj->x << 8, obj->y << 8, obj->d) >> 8;
    obj->low = probe;
    obj->flags = (obj->flags & 0x3F) | ((probe >> 2) & 0xC0);
}
