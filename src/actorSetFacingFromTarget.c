#include "common.h"

extern u32 gRelocBase;
extern u16 *gCurActorRef;
typedef struct { u8 pad0[0xC]; u8 flags; } Spr;
typedef struct { u8 pad0[0x18]; Spr *sprite; u8 pad1C[0x40]; u32 m5C; } Obj;

/* Reads a 16-bit entry from *slot, rebased by *anchor; returns NULL for a null entry. */
static inline void *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; if ((u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

/**
 * Sets or clears bit 0 of the actor's sprite flags, depending on whether
 * the actor's m5C value is below the current target's. Used to pick the
 * facing bit for the actor's sprite.
 */
void actorSetFacingFromTarget(Obj *actor) {
    Obj *target = 0;
    target = resolve_entry(&gCurActorRef, &gRelocBase);
    if (actor->m5C < ((volatile Obj *)target)->m5C)
        actor->sprite->flags &= 0xFE;
    else
        actor->sprite->flags |= 1;
}
