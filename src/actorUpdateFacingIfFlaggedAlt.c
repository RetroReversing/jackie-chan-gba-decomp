#include "common.h"

/* identical to actorUpdateFacingIfFlagged (matched), with its names changed by decompdecomp */
extern void actorUpdateFacing(void *, u16 *);
extern void actorStartStateSeven(void);
extern u16 *gCurActorRef;
extern s32 gRelocBase;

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
 * Refreshes an actor's facing when its sprite has flag bit 8 set. It marks the actor's facing flag,
 * calls actorUpdateFacing with the current actor target, and installs actorStartStateSeven as the
 * callback. Otherwise it does nothing.
 */
void actorUpdateFacingIfFlaggedAlt(void *arg0_in) {
  void * actor;
    u16 *target;
    s32 base;
    u8 *facingFlags;

  actor = arg0_in;
  arg0_in = 0;
    target = resolve_entry((u16 **)&gCurActorRef, (u32 *)&gRelocBase);
    if (8 & *(u8 *)(*(u8 **)((u8 *)actor + 0x18) + 0xC)) {
        facingFlags = (u8 *)actor + 0x28;
        *facingFlags = (u8)(0x80 | *facingFlags);
        actorUpdateFacing(actor, target);
        *(void (**)(void))((u8 *)actor + 0x20) = actorStartStateSeven;
    }
}
