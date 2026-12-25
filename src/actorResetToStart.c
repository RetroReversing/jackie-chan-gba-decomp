#include "common.h"

extern u8 D_03005030[];
extern s16 D_08022648[];
extern s16 D_0802264A[];
void actorSetupLinkedSprite(void *, s16, s16);
void objInitCallbackState(void *);

struct S {
    char pad0[0x2B];
    u8 m2B;
    char pad2C[0x3C];
    s32 m68;
    char pad6C[0x4];
    s32 m70;
};

/**
 * Resets an actor to its start point. It clears the two timers at +0x68 and +0x70, moves the actor to
 * the first start coordinates from the table at ((u32)D_08022648), copies a RAM config byte into +0x2B, and
 * then runs the reset-state setup. It is installed as the object's callback by the per-frame move
 * code.
 */
void actorResetToStart(struct S *obj) {
    u8 *ram = D_03005030;

    obj->m68 = 0;
    obj->m70 = 0;
    actorSetupLinkedSprite(obj, D_08022648[0], D_0802264A[0]);
    obj->m2B = ram[1];
    objInitCallbackState(obj);
}
