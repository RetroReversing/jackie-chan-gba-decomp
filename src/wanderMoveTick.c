#include "common.h"

typedef struct Obj Obj;
struct Obj {
    u8 pad0[4];
    u8 count;
    u8 pad5[0x1B];
    void *state;
    u8 pad24[4];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 2;
    u8 pad2C[0x2C];
    s32 flags;
    u8 pad5C[0xC];
    s32 m68;
    s32 m6C;
    s32 m70;
};
extern s32 actorInTargetBox(Obj *, s32, s32);
extern void sub_080117D0(Obj *);
extern void sub_080118E0(void);
extern void sub_080118FC(void);

static inline void stopOnWall(Obj *o) {
    s32 f = o->flags;
    if ((f & 0x404) && o->b3)
        o->m68 = 0;
    else if ((f & 0x202) && !o->b3)
        o->m68 = 0;
    if ((f & 0x808) && o->b5)
        o->m70 = 0;
    else if ((f & 0x1010) && !o->b5)
        o->m70 = 0;
}

/**
 * Per-frame update for a wandering actor while it is moving. If the actor is near its target and still
 * has a pending move (m68, m6C or m70 nonzero), it counts down count; when that reaches zero the state
 * switches to sub_080118E0 and the function returns. Otherwise the state switches to sub_080118FC. While
 * moving it clears any axis that has hit a wall, then calls sub_080117D0 unless bit 0 of flags is set.
 * Called by wanderStartMove.
 */
void wanderMoveTick(Obj *obj) {
    Obj *self = obj;
    s32 flags;
    s32 bit;

    if (actorInTargetBox(obj, 0x46, 0xA) && (obj->m68 || obj->m6C || obj->m70)) {
        if (--obj->count == 0) {
            obj->state = sub_080118E0;
            return;
        }
    } else {
        do { obj->state = sub_080118FC; } while (0);
        return;
    }
    flags = self->flags;
    if ((flags & 0x404) && self->b3)
        self->m68 = 0;
    else if ((flags & 0x202) && !self->b3)
        self->m68 = 0;
    if ((flags & 0x808) && self->b5)
        self->m70 = 0;
    else if ((flags & 0x1010) && !self->b5)
        self->m70 = 0;
    bit = 1;
    bit &= flags;
    if (!bit)
        sub_080117D0(obj);
}
