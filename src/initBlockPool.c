#include "common.h"

extern s32 *gBlockTable[];
s32 *blockPoolAlloc(s32 size);

/**
 * Fills gBlockTable with 32 blocks of 0x404 bytes each, taken from the heap
 * allocator (blockPoolAlloc). The first word of every block is cleared.
 */
void initBlockPool(void) {
    s32 **slot;
    s32 *block;
    u32 i;

    i = 0;
    slot = (s32 **)gBlockTable;
    do {
        block = blockPoolAlloc(0x404);
        *slot = block;
        slot += 1;
        *block = 0;
        i += 1;
    } while (i <= 0x1FU);
}
