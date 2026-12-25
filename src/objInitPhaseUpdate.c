#include "common.h"

extern void actorUpdatePhase(void);

/**
 * Init routine for object kind 0x58 (called from objSetAnimByKind). It installs the per-frame update
 * routine at +0x20 and clears the 0x10 bit of the flags byte at +0x00 and the 0x02 bit of the byte at
 * +0x28.
 */
void objInitPhaseUpdate(u8 *obj) {
    int mask;
    int flags;
    *(void **)(obj + 0x20) = actorUpdatePhase;
    mask = -0x11;
    flags = *obj;
    *obj = mask & flags;
    obj += 0x28;
    mask = -3;
    flags = *obj;
    *obj = mask & flags;
}
