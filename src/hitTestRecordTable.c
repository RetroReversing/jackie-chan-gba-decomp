#include "common.h"

/**
 * Scans a table of 4-byte records terminated by 0xFF, keyed by each record's first byte, and returns
 * -1 if the query falls inside a record whose window tests pass, otherwise 0. Records with bit 0 set
 * are checked against the key limit directly. Used as a lookup from the game's per-object overlap
 * tests.
 */
s32 hitTestRecordTable(u8 *records, s32 minA, u32 valB, s32 minC, s32 minD, s32 maxKey) {
    s32 key;
    s32 base;
    s32 extent;
    s32 loBound;
    s32 recFlags;
    s32 rightEdge;

    do { do { key = *records; } while (0); } while (0);
        if (key != 255) {
for (;;)
{
        do { do { base = recFlags = records[1]; } while (0); } while (0);
        if (1 & base) {
            if ((s32) key <= maxKey) {
                if (base & 2) {
                    s32 left;
                    s32 hiBound;
                    extent = records[4];
                    do { base = records[2]; } while (0);
                    do { do { rightEdge = records[3]; } while (0); } while (0);
                    loBound = key - base;
                    hiBound = extent - base - 1;
                    if ((minD <= (s32) extent) && (valB >= (u32) base) && (minA <= hiBound)) {
                        if ((minC >= loBound) && (valB <= (u32) rightEdge)) {
                            return -1;
                        }
                    }
                }
                goto block_17;
            }
            goto block_18;
        }
        if ((s32) key <= (s32) (maxKey + 1)) {
            if (recFlags & 2) {
                base = records[2];
                do { do { rightEdge = records[3]; } while (0); } while (0);
                loBound = key - base - 1;
                extent = records[4];
                if ((minD <= extent) && (valB >= (u32) base) && (minA <= loBound)) {
                    if ((minC >= loBound) && (valB <= (u32) rightEdge)) {
                        return -1;
                    }
                    goto block_17;
                }
            }
block_17:
            records += 4;
            do { do { key = *records; } while (0); } while (0);
            { do { do { do { do { do { if (!(key == 255)) goto guard_skip; } while (0); } while (0); } while (0); } while (0); } while (0); {
                goto block_18;
            } guard_skip:; }
            continue;
        }
break;
}
        goto block_18;
    }
block_18:
    return 0;
}
