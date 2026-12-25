#include "common.h"

extern s32 D_083C5248[];
/**
 * Returns the entry at the given index of the ROM table D_083C5248, which holds 32-bit values read
 * straight from the ROM. Used by initTableRecord and setTableRecordIndex to look up a table record.
 */
s32 romTableLookup(s32 index) {
    return D_083C5248[index];
}
