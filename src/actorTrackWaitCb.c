#include "common.h"

typedef struct {
    u8 pad0[0x20];
    void (*cb)(void);
} Obj;

s32 actorCompareTarget(Obj *, u16 *, s32, s32, s32, s32);
void actorTrackHitCb(void);
void objEnterRecordWaitC(void);
extern u32 gRelocBase;
extern u8 gTrackWaitTimer;
extern u16 *gCurActorRef;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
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
 * Per-frame callback for an actor waiting to track its target. It checks whether the target is inside
 * the actor's window and moves the actor to the next state when it is. Otherwise it counts down
 * gTrackWaitTimer and, when that runs out, switches to the timeout state.
 */
void actorTrackWaitCb(Obj *actor) {
    Obj *self = actor;

    if ((actorCompareTarget(actor, resolve_entry(&gCurActorRef, &gRelocBase), 0x37, 0x14, 0x2D, 0) << 0x18) == 0) {
        actor->cb = actorTrackHitCb;
    }
    if (gTrackWaitTimer != 0) {
        gTrackWaitTimer--;
    } else {
        self->cb = objEnterRecordWaitC;
    }
    actor = 0;
}
