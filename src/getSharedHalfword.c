#include "common.h"

/** Returns the halfword at 0x03000B32. Nothing calls it. */
u16 getSharedHalfword(void) {
    return *(u16 *)0x03000B32;
}
