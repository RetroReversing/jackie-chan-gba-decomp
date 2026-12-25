#include "common.h"

extern s32 gRelocBase;
extern s32 gCurActorRef;
extern u8 D_08022985;
struct Obj { u8 pad[0xF8]; s32 f8; };
struct Arg0 { u8 pad0[0x29]; u8 m29:1; u8 pad2A; u8 m2B; u8 pad2C[0x3C]; s32 m68; s32 m6C; s32 m70; };
struct Arg1 { u8 pad0[0x2E]; u8 m2E; u8 pad2F[0x25]; s32 m54; };
void resolveHitEffect(void *, void *, void *, u8, s32);
static inline s32 resolve(s32 *slot, s32 *anchor) {
    s32 p = *slot;
    s32 base = *anchor;
    if (p != 0) {
        p = *(u16 *)p;
        if (p & 0x10000)
            p = 0;
        p += base;
    }
    return p;
}
/**
 * Per-frame update for an object: when it has a nonzero offset (m68/m6C/m70) and its flag bit 0 is
 * set, and it isn't the current actor, it calls resolveHitEffect once for a new value of the current
 * actor's f8, then records that value and a status byte on the other object. Runs from the update
 * callback that objInitByKind installs.
 */
void objUpdateNotifyActor(struct Arg0 *obj, struct Arg1 *other) {
    s32 var_r0;
    struct Obj *curActor;

    curActor = (struct Obj *)resolve(&gCurActorRef, &gRelocBase);
    if ((obj->m68 != 0 || obj->m6C != 0 || obj->m70 != 0) && ((*((u8 *)obj + 0x29)) << 31) && other != (struct Arg1 *)curActor && curActor->f8 != other->m54) {
        resolveHitEffect(obj, obj, other, obj->m2B, 0x14);
        other->m2E = D_08022985;
        other->m54 = curActor->f8;
    }
}
