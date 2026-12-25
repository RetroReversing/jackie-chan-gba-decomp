#include "common.h"

/* identical to objLinkChildToActor (matched), with its names changed by decompdecomp */
extern s32 gRelocBase;
extern s32 gCurActorRef;
extern u8 D_08022985;
struct Obj { u8 pad[0xF8]; s32 f8; };
void resolveHitEffect(void *, void *, void *, u8, s32);
/**
 * Per-frame update, the same as objUpdateNotifyActor but for an object whose linked pointer sits at
 * +0x80. When the object has its flag bit 0 set and the linked entry differs from the current actor,
 * and the current actor's f8 has changed, it calls resolveHitEffect with the linked entry and then copies
 * the status byte and the new f8 onto the other object.
 */
void objUpdateNotifyActorLinked(void *obj, void *other) {
    s32 relocBase;
    s32 curRef;
    s32 linked;
    struct Obj *curActor;
    u8 status;

    linked = (s32)obj + 0x80;
    relocBase = gRelocBase;
    linked = *(s32 *)linked;
    if (linked != 0) {
        linked = *(u16 *)linked;
        if (linked & 0x10000)
            linked = 0;
        linked += relocBase;
    }
    curRef = gCurActorRef;
    if (curRef != 0) {
        curRef = *(u16 *)curRef;
        if (curRef & 0x10000)
            curRef = 0;
        curRef += relocBase;
    }
    curActor = (struct Obj *)curRef;
    curRef = *((u8 *)obj + 0x29);
    if ((curRef << 31) && other != (void *)linked && curActor->f8 != *(s32 *)((u8 *)other + 0x54)) {
            resolveHitEffect((void *)linked, obj, other, *((u8 *)obj + 0x2B), 0x14);
            status = D_08022985;
            *((u8 *)other + 0x2E) = status;
            *(s32 *)((u8 *)other + 0x54) = curActor->f8;
    }
}
