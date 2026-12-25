#include "common.h"

struct Sub {
    u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1;
};
typedef struct Obj {
    u8 flags;
    u8 pad1[3];
    u8 timer;
    u8 pad5[0x20 - 5];
    s32 unk20;
    u8 pad24[4];
    u32 b0_28:1; u32 b1_28:1; u32 b2_28:1; u32 b3_28:1; u32 b4_28:1; u32 b5_28:1; u32 b6_28:1; u32 b7_28:1;
    u8 pad29[0x58 - 0x29];
    s32 unk58;
    u8 pad5c[0x68 - 0x5c];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
} Obj;

/**
 * Checks whether an actor's current phase has ended. It clears the matching timer field when the
 * watched flag bits change, then counts the phase timer down and marks the actor done (flag bits 0x4
 * and 0x8, with the 0x20 field reset) once the timer runs out or every move field is zero.
 */
void actorCheckPhaseDone(Obj *obj) {
    Obj *self = obj;

    if ((self->unk58 & 4) && self->b3_28) {
        self->unk6C = 0;
    } else if ((self->unk58 & 2) && !self->b3_28) {
        self->unk6C = 0;
    }
    if ((self->unk58 & 8) && self->b5_28) {
        self->unk70 = 0;
    } else if ((self->unk58 & 0x10) && !self->b5_28) {
        self->unk70 = 0;
    }
    if (--obj->timer == 0 || (self->unk68 == 0 && self->unk6C == 0 && self->unk70 == 0)) {
        obj->flags |= 4;
        obj->unk20 = 0;
        obj->flags |= 8;
    }
}
