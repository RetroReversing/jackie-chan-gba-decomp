#include "common.h"

typedef struct { char pad0[0x78]; u16 *slotRef; } Actor;
extern u8 *gRelocBase;
extern u16 *gSlotDefaults;
void actorCountStep(u8 *, Actor *);

/* Reads the 16-bit offset stored at slotRef and turns it into a pointer inside gRelocBase.
 * A value with bit 16 set counts as "no target" and gives NULL. */
static inline u8 *resolveSlotPtr(Actor *actor) {
    u16 *ref = actor->slotRef;
    u8 *base = gRelocBase;
    if (ref) {
        ref = (u16 *)(u32)*ref;
        if ((u32)ref & 0x10000) ref = 0;
        ref = (u16 *)((u32)ref + base);
    }
    return (u8 *)ref;
}

/**
 * Finishes an actor's countdown step when its slot reference is not the default one.
 * The default is gSlotDefaults, which means there is nothing to count.
 */
void actorFinishCountdown(Actor *actor) {
    if (actor->slotRef != gSlotDefaults) {
        actorCountStep(resolveSlotPtr(actor), actor);
    }
}
