#include "common.h"

extern u8 gSpriteStripTable[];
s32 packedRecordVerify(void *);

/** Checks the entered password: -1 when it is valid, 0 when it is not. */
s32 passwordVerify(void) {
    return packedRecordVerify(gSpriteStripTable);
}
