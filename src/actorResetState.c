#include "common.h"

extern void actorUpdateMoveInput(void);

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct { u8 pad0[8]; u8 b8; u8 b9; u8 bA; u8 bB; u8 flags; } Anim;
typedef struct Obj { u8 pad0[0x18]; Anim *anim; u8 pad1C[4]; u32 state; u8 pad24[4]; u8 b0:1; u8 rest:7; u8 pad29[0x43]; u32 unk6C; u8 pad70[0x14]; u16 *handle; u8 pad88[0x54]; u8 unkDC; } Obj;
extern u32 D_03000000;

/**
 * Resets an actor back to its idle state. If the actor has a linked handle it resolves it through the
 * relocation base, otherwise it resets the actor's anim to frame 4 and clears the anim's flag bit. It
 * then points the actor's state at the idle handler at ((u32)actorUpdateMoveInput).
 */
void actorResetState(Obj *obj) {
    Obj *self = obj;
    u32 linkedPtr;
    { u16 *h = obj->handle; if (h) { u32 base; u32 *anchor = &D_03000000; linkedPtr = (u32)h; do { base = *anchor; } while (0); if ((u16)linkedPtr & 0x10000) linkedPtr = 0; if (linkedPtr) { linkedPtr = *(u16 *)linkedPtr; if ((u16)linkedPtr & 0x10000) linkedPtr = 0; linkedPtr += base; } if ((u16)base & 0x20000) ((DeadEnd *)base)(); } else { linkedPtr = 0; } }
    obj->b0 = 0;
    obj->unk6C = 0;
    obj->unkDC = 0xFF;
    if (!linkedPtr) {
        Anim *a = self->anim;
        a->b8 = 4;
        a->b9 = 0;
        a->bB = 0;
        a->flags &= 0xF7;
    }
    obj->state = ((u32)actorUpdateMoveInput);
}
