#include "common.h"

/**
 * Per-frame handler for a falling object. Counts the fall timer at +0x48 down by one each frame and stops at zero.
 */
void objFallTick(void *obj)
{
    u8 *p = obj;
    s32 timer = *(s32 *)(p + 0x48);
    if (timer != 0)
        *(s32 *)(p + 0x48) = timer - 1;
}
