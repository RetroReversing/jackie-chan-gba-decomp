#include "common.h"

/* identical to objStartEaseCallbackAlt (matched), with its names changed by decompdecomp */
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
 * Starts an ease on the current actor. It sets the actor's ease value from the shared byte at
 * 0x03003C84, then installs the per-step callback on obj. It is the same code as its twins at
 * 0x08007B2C and objStartEaseCallback, so they probably serve different actor types.
 */
void objStartEaseCallbackB(s32 obj) {
    u16 *p;
    s32 actor;

    actor = 0;
    actor = (s32)resolve_entry((u16 **)&(gCurActorRef), (u32 *)&gRelocBase);
    actorSetEaseValue((u16 *)actor, D_03003C84);
    objInstallStepCallback(obj);
}
