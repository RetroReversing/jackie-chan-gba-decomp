#include "common.h"

struct Sub { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; };
struct Obj { u8 pad0[0x18]; struct Sub *m18; u8 pad1C[4]; void (*m20)(struct Obj *); void (*m24)(struct Obj *); u8 m28_0:5; u8 f28:1; u8 m28_6:2; u8 pad29[0x47]; s32 m70; };
extern u16 D_08022688[];
extern s32 D_03000C18;
extern s32 D_03000C1C;
void objInitCallbackState(struct Obj *);
void objRunAltCallback(struct Obj *);

/**
 * Enters the held-input state for an actor: it sets the anim state to 0x1E, clears the anim flags,
 * loads the 0x180 starting timer from a table, and installs objRunAltCallback and objInitCallbackState as the
 * per-frame and alternate callbacks, then runs the per-frame one once. Called from actorUpdateInputState when the 0x80 input mask is held.
 */
void actorEnterHoldState(struct Obj *obj) {
    struct Sub *anim = obj->m18;
    { int repair_store_value = 0x1E; anim->m8 = repair_store_value; }
    anim->m9 = 0;
    anim->mB = 0;
    anim->mC &= 0xF7;
    obj->m70 = D_08022688[0];
    obj->f28 = 0;
    D_03000C18 = 0;
    D_03000C1C = 0;
    obj->m24 = objInitCallbackState;
    obj->m20 = objRunAltCallback;
    obj->m20(obj);
}
