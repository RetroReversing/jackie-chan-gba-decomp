#include "common.h"

typedef struct {
    u8 pad0[4];
    s32 m4;
    s32 m8;
    u8 padC[0x400];
    u8 ids[0x100];
    u8 flags[0x100];
    u8 count;
    u8 pad60D[0x1C03];
    u8 m2210;
} Pool;

/**
 * Resets a 256-slot object pool to its empty state. It refills the id table with identity values,
 * marks every slot's flags as set, zeroes the used count, and sets the two trailing fields to their
 * empty values. It is called by levelLoad during setup.
 */
void poolReset(Pool *pool) {
    u32 idx;

    for (idx = 0; idx <= 0xFF; idx++) {
        pool->ids[idx] = idx;
    }
    pool->count = 0;
    for (idx = 0; idx <= 0xFF; idx++) {
        pool->flags[idx] |= 0xFF;
    }
    pool->m2210 = 0;
    pool->m4 = 0;
    pool->m8 = -1;
}
