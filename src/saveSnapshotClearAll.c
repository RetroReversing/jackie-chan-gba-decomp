#include "common.h"

typedef struct SaveSnapshotEntry {
    u8 bytes[3];
    u32 value;
} SaveSnapshotEntry;

extern SaveSnapshotEntry gSaveSnapshot[14][3];

/* Zeroes the whole save snapshot table (14 slots, 3 entries each): every
 * entry's value and its 3 bytes. Called to reset saved state. */
/**
 * Zeroes the whole save snapshot table (14 slots, 3 entries each): every entry's value and its 3
 * bytes. No direct callers are known; it is probably reached through a table or pointer.
 */
void saveSnapshotClearAll(void) {
    u8 slot, index;
    s32 byteIdx;

    for (slot = 0; slot < 14; slot++) {
        for (index = 0; index < 3; index++) {
            gSaveSnapshot[slot][index].value = 0;
            for (byteIdx = 0; byteIdx < 3; byteIdx++)
                gSaveSnapshot[slot][index].bytes[byteIdx] = 0;
        }
    }
}
