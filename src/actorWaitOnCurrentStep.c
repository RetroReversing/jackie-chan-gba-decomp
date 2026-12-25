#include "common.h"

extern void objEnterDecisionStep(void);

extern u32 gRelocBase;
extern u16 *gCurActorRef;

/* Resolves gCurActorRef (a 16-bit offset stored in the table) to a pointer, relative to gRelocBase. */
static inline u8 *resolveCurActor(void)
{
    u32 base;
    u16 *ref;
    u16 **slot = &gCurActorRef;
    u32 *bank = &gRelocBase;

    ref = *slot;
    do {
        base = *bank;
    } while (0);
    if (ref) {
        ref = (u16 *)(u32)*ref;
        if ((u16)(u32)ref & 0x10000)
            ref = 0;
        ref = (u16 *)((u32)ref + base);
    }
    return (u8 *)ref;
}

/**
 * Step callback used while an actor waits on the current actor. Once the current actor's +0xE0 field
 * is zero, it clears flag 0x04 in the actor's flags at +0x29 and switches the step at +0x20 to
 * objEnterDecisionStep.
 */
void actorWaitOnCurrentStep(void *arg0)
{
    u8 *self = arg0;

    if (*(s32 *)(resolveCurActor() + 0xE0) == 0) {
        u8 *flags = self + 0x29;
        s32 mask = -5;

        mask &= *flags;
        *flags = mask;
        *(s32 *)(self + 0x20) = ((u32)objEnterDecisionStep);
    }
}
