#include "common.h"

extern s32 gRelocBase;
extern s32 gCurActorRef;
extern u8 D_08022985;
struct Obj { u8 pad[0xF8]; s32 f8; };
void resolveHitEffect(void *, void *, void *, u8, s32);
/**
 * Links a child object to the current actor when the parent's flag bit 0 is set, the child is not the
 * parent's linked target, and the actor's f8 value differs from the one the child last saw. On link it
 * calls resolveHitEffect with 0x14, then copies the default slot byte and the actor's f8 value into the
 * child.
 */
void objLinkChildToActor(void *parent, void *child) {
    s32 relocBase;
    s32 value;
    s32 target;
    struct Obj *curActor;
    u8 slotDefault;

    target = (s32)parent + 0x80;
    relocBase = gRelocBase;
    target = *(s32 *)target;
    if (target != 0) {
        target = *(u16 *)target;
        if (target & 0x10000)
            target = 0;
        target += relocBase;
    }
    value = gCurActorRef;
    if (value != 0) {
        value = *(u16 *)value;
        if (value & 0x10000)
            value = 0;
        value += relocBase;
    }
    curActor = (struct Obj *)value;
    value = *((u8 *)parent + 0x29);
    if ((value << 31) && child != (void *)target && curActor->f8 != *(s32 *)((u8 *)child + 0x54)) {
            resolveHitEffect((void *)target, parent, child, *((u8 *)parent + 0x2B), 0x14);
            slotDefault = D_08022985;
            *((u8 *)child + 0x2E) = slotDefault;
            *(s32 *)((u8 *)child + 0x54) = curActor->f8;
    }
}
