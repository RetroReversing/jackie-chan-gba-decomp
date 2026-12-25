#include "common.h"

extern u32 gRelocBase;

/* Resolves a handle and sets bit 2 of the object's first byte. */
void handleSetFlagBit2(u16 *handle) {
    u32 value = gRelocBase;     /* the base, then the stored byte */
    u32 obj = (u32)handle;      /* the handle, then the object */

    if (obj) {
        obj = *(vu16 *)obj;
        obj += value;
    }
    value = 4;
    value |= *(u8 *)obj;
    *(u8 *)obj = value;
}
