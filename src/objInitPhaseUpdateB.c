#include "common.h"

/* identical to objInitPhaseUpdate (matched), with its names changed by decompdecomp */
extern void actorUpdatePhase(void);

/**
 * Init routine for object kinds 0x56, 0x59 and 0x5C (called from objSetAnimByKind). It does the same
 * as objInitPhaseUpdate: installs the per-frame update routine at +0x20 and clears the 0x10 bit of the
 * flags byte at +0x00 and the 0x02 bit of the byte at +0x28.
 */
void objInitPhaseUpdateB(u8 *obj) {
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
