#include "common.h"

extern u32 gRelocBase;
extern u16 *gPendingNumberTarget;
extern u32 gPendingNumber;
void spawnNumberDigits(u16 *, u32);

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;

    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        u32 t = *entry;
        if (t & 0x10000) base = 0;
        entry = (u16 *)(t + base);
    }
    return entry;
}

/**
 * Spawns digit sprites for the pending number at its target, if one is queued, then clears the queue.
 * It is called from the stage loop each frame after objects update, and does nothing when no number is
 * pending.
 */
void flushPendingNumber(void) {
    u32 *pendingPtr = &gPendingNumber;
    u32 amount = *pendingPtr;

    if (amount != 0) {
        spawnNumberDigits(resolve_entry(&gPendingNumberTarget, &gRelocBase), amount);
        *pendingPtr = 0;
    }
}
