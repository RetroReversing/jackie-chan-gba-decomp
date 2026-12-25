#include "common.h"

/* identical to objSetDoneState (matched), with its names changed by decompdecomp */
typedef struct {
    u8 m0;
    char pad1[0x1F];
    s32 m20;
} Rec_sub_08018904_arg0;

/**
 * Puts an object into its done state: sets bits 0x04 and 0x08 in its flag byte at +0, keeping the
 * other bits, and clears the word at +0x20. It is installed as the callback by objWaitMaskCb and does
 * the same thing as objSetDoneState.
 */
void objEnterDoneCallback(void *obj) {
    u8 flags;
    u8 oldFlags;
    flags = 4;
    oldFlags = ((Rec_sub_08018904_arg0 *) obj)->m0;
    flags |= oldFlags;
    ((Rec_sub_08018904_arg0 *) obj)->m20 = 0;
    flags |= 8;
    ((Rec_sub_08018904_arg0 *) obj)->m0 = flags;
}
