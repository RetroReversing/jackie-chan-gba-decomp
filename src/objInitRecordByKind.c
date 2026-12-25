#include "common.h"

struct obj {
    u8 pad0[0x14];
    s32 kind;
    s32 value;
    u8 pad1C[4];
    void (*func)(void);
};

extern u8 gRecordPool[];
s32 poolAllocRecord(s32, void *);
void objWaitRecordFlagCopy(void);

/**
 * Initialises an object of kind 0x17 or 0x18 by allocating its pool record: kind 0x18 gets a 0x68-byte
 * record, and every other kind gets 0x30. The record is stored at +0x18, and the wait callback
 * objWaitRecordFlagCopy is installed at +0x20.
 */
void objInitRecordByKind(struct obj *obj) {
    s32 recordSize;

    switch (obj->kind) {
    case 0x17:
    default:
        recordSize = 0x30;
        break;
    case 0x18:
        recordSize = 0x68;
        break;
    }
    obj->value = poolAllocRecord(recordSize, gRecordPool);
    obj->func = objWaitRecordFlagCopy;
}
