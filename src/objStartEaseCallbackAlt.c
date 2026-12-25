#include "common.h"

/* Draft from identical target objStartEaseCallback, retargeted and judged independently. */
extern void actorSetEaseValue(u16 *p, u8 b);
extern void objInstallStepCallback(s32 a);

extern s32 gRelocBase;
extern u8 D_03003C84;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

extern u16 *gCurActorRef;

/**
 * Same as objStartEaseCallback: starts an ease on the current actor by setting its ease value from the
 * shared byte at 0x03003C84, then installs the per-step callback on obj. Kept as a separate copy at
 * its own address.
 */
void objStartEaseCallbackAlt(s32 obj) {
    u16 *p;
    s32 actor;

    actor = 0;
    actor = (s32)resolve_entry((u16 **)&(gCurActorRef), (u32 *)&gRelocBase);
    actorSetEaseValue((u16 *)actor, D_03003C84);
    objInstallStepCallback(obj);
}
