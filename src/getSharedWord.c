#include "common.h"

/** Returns the word that setSharedWord stores at 0x03000B2C. */
s32 getSharedWord(void) {
    return *(s32 *)0x03000B2C;
}
