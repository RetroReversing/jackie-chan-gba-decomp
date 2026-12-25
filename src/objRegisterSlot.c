#include "common.h"

typedef struct { u8 pad0[0xD]; u8 lo; u16 hi; } ResSub;
typedef struct { u8 pad0[0x18]; ResSub *sub; } Res;
typedef struct { u8 pad0[0x28]; u16 *slots[0x102]; u32 count; u32 maxSize; u32 maxIdx; } SlotTable;
extern u32 gRelocBase;

/**
 * Registers a sprite resource handle in slot idx of the table and raises count to cover that slot. The
 * handle is resolved against the relocation base. It also tracks the slot whose resource has the
 * largest size (hi << 8 | lo), storing that size in maxSize and the slot in maxIdx.
 */
void objRegisterSlot(SlotTable *table, u16 *handle, u8 idx) {
    u32 *bp;
    u32 p;
    u32 base;
    u32 n;
    u8 i;
    Res *res;
    u16 **s;

    n = idx;
    i = n;
    bp = &gRelocBase;
    p = (u32)handle;
    do { base = *bp; } while (0);
    if (p != 0) {
        p = *(u16 *)p;
        if (p & 0x10000) {
            base = n;
        }
        p += base;
    }
    res = (Res *)p;
    n = i << 2;
    s = table->slots;
    *(u16 **)((u8 *)s + n) = handle;
    n = i + 1;
    if (n > table->count) {
        table->count = n;
    }
    n = (res->sub->hi << 8) | res->sub->lo;
    if (n > table->maxSize) {
        table->maxSize = n;
        table->maxIdx = i;
    }
}
