#include "common.h"

void GaxInfoResetPosition(void *);
/**
 * Clears the motion and state fields of an object (words at +0x0C and +0x10, bytes at +0x1A, +0x1B,
 * +0x20 and +0x21), then runs GaxInfoResetPosition to set the rest of its defaults. Reached through a
 * pointer or table, not by a direct call.
 */
void objZeroMotionFieldsThenInit(void *obj) {
    u8 *bytes = obj;
    *(s32 *)(bytes + 0x10) = 0;
    *(s32 *)(bytes + 0xC) = 0;
    bytes[0x1A] = 0;
    bytes[0x1B] = 0;
    bytes[0x20] = 0;
    bytes[0x21] = 0;
    GaxInfoResetPosition(obj);
}
