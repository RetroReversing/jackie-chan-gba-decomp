#include "common.h"

extern u16 D_08022712[];
/**
 * Checks whether every bit of mask entry `index` in D_08022712 is set in the object's halfword flags
 * at 0xE4. Returns -1 when all of them are set and 0 otherwise.
 */
s32 objFlagsContainMask(u8 *obj, u8 index) {
    if ((D_08022712[index] & *(u16 *)(obj + 0xE4)) == D_08022712[index])
        return -1;
    else
        return 0;
}
