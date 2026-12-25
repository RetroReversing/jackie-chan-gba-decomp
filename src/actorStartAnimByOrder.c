#include "common.h"

typedef struct { u8 pad[0x5C]; volatile u32 m5C; } Obj;
extern u16 *gCurActorRef;
extern u32 gRelocBase;
s32 actorStartLinkedAnim(Obj *, s32);
s32 actorRestartLinkedAnim(Obj *, s32);
static inline void *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}
/**
 * Starts an actor's anim with the given arg. It reads the current actor from gCurActorRef and compares
 * its +0x5C order value with the actor's own value. The result is whichever of the two start helpers
 * runs, and that helper's return value is passed back.
 */
s32 actorStartAnimByOrder(Obj *actor, s32 arg) {
    Obj *cur = 0; s32 result; cur = resolve_entry(&gCurActorRef, &gRelocBase); if (actor->m5C < cur->m5C) result = actorRestartLinkedAnim(actor, arg); else result = actorStartLinkedAnim(actor, arg); return result;
}
