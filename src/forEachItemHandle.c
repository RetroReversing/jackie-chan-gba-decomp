#include "common.h"

void releaseItemHandle(s32, s32);

typedef struct {
    u8 pad[0x1E10];
    s32 items[0x100];
    u8 count;
} Rec;

/**
 * Runs the per-item handler releaseItemHandle on every entry of the record's item list, up to its count,
 * passing the same second argument each time. It is called from stageLoadLevel.
 */
void forEachItemHandle(Rec *rec, s32 param) {
    u8 idx;

    for (idx = 0; idx < rec->count; idx++) {
        releaseItemHandle(rec->items[idx], param);
    }
}
