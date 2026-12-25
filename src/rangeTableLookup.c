#include "common.h"

static inline void pickIfInRange(s32 *result, s32 pos, s32 key, s32 lo, s32 hi)
{
    if (pos >= lo && pos <= hi)
        *result = key - lo;
}

/**
 * Looks up a value in a range table. The table has one 16-bit offset per index, and each
 * sub-table is a list of 4-byte entries ending with 0xFF. Entries whose range covers the
 * coordinate set the result to key minus the range's lower bound. Returns -1 if none match.
 */
s32 rangeTableLookup(u8 *tab, u32 index, s32 ref, s32 coord) {
    s32 cell = (s16) (coord >> 0xB);
    s32 limit = (s32) (((coord & 0xFFFFFF00) + (ref & 0xFFFFFF00)) << 8) >> 0x13;
    s32 result = -1;
    s32 key;
    u8 flags;

    tab += *(s16 *) (tab + (index >> 0xB) * 2 + 2);
    key = *tab;
    if (key != 0xFF) {
        for (;;) {
            flags = tab[1];
            if (1 & flags) {
                if (key <= limit) {
                    if (flags & 2)
                        do { do { pickIfInRange(&result, cell, tab[4], tab[2], tab[3]); } while (0); } while (0);
                    goto next;
                }
            } else if (key <= limit + 1) {
                if (flags & 2)
                    pickIfInRange(&result, cell, key, tab[2], tab[3]);
next:
                tab += 4;
                key = *tab;
                if (key != 0xFF)
                    continue;
            }
            break;
        }
    }
    return result;
}
