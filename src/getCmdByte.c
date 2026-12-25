#include "common.h"

extern u8 gCmdByte;

/** Returns the pending command byte. */
u8 getCmdByte(void) {
    return gCmdByte;
}
