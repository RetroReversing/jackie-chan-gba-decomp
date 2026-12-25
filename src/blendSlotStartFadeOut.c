#include "common.h"

typedef struct {
    s32 handle;         /* 0x00: 0 when the slot is free */
    s16 step;           /* 0x04 */
    u8 kind;            /* 0x06 */
    u8 pad07;
    u16 value;          /* 0x08 */
    u16 pad0A;
    s32 arg;            /* 0x0C */
} BlendSlot;
typedef struct { u8 pad00[0x10]; s32 handle; u8 pad14[0xC]; void (*step)(void); } Obj;
extern u8 D_03000B28;
extern BlendSlot gBlendSlots[];
void blendSlotIdleStep(void);

/**
 * Takes the next of the 8 blend slots for a fade from full to nothing over the given number of frames, and gives the
 * object an idle per-frame callback. When the slot is still in use it only writes the value of slot 0,
 * reached through a null pointer.
 */
void blendSlotStartFadeOut(Obj *obj, u16 frames, u8 kind, s32 arg) {
    s32 step = (s16)-(0x1000 / frames);
    BlendSlot *slot = &gBlendSlots[D_03000B28];

    if (slot->handle != 0) {
        slot = 0;
    } else {
        D_03000B28 = (D_03000B28 + 1) % 8;
        slot->handle = obj->handle;
        slot->step = step;
        slot->kind = kind;
        slot->arg = arg;
        obj->step = blendSlotIdleStep;
    }
    slot->value = 0x1000;
}
