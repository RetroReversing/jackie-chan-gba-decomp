#include "common.h"

typedef struct {
    u8 m0;
    char pad1[0x1F];
    s32 m20;
} Rec_sub_08018904_arg0;

/**
 * Marks an object as done: sets bits 0x04 and 0x08 in its flag byte at +0, keeps its other bits, and
 * clears the word at +0x20. Behaves the same as objSetDoneState; used by objTickDelayThenDone and objNotifyOwnerDone.
 */
void objSetDoneStateCopy(void *obj) {
    u8 flags;
    u8 oldFlags;
    flags = 4;
    oldFlags = ((Rec_sub_08018904_arg0 *) obj)->m0;
    flags |= oldFlags;
    ((Rec_sub_08018904_arg0 *) obj)->m20 = 0;
    flags |= 8;
    ((Rec_sub_08018904_arg0 *) obj)->m0 = flags;
}
