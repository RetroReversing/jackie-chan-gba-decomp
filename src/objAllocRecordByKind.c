#include "common.h"

typedef struct { u8 pad0[0x14]; u32 m14; s32 m18; u8 pad1C[4]; s32 m20; } Obj;
s32 poolAllocRecord(s32, s32);
/**
 * Allocates a pool record for an object based on its kind id at offset 0x14: the id picks the record
 * size, then the record is stored at offset 0x18 and offset 0x20 is cleared. Unknown kinds use the
 * default size of 9.
 */
void objAllocRecordByKind(Obj *obj) {
    s32 poolId;
    switch (obj->m14) {
    case 0x48:
        poolId = 0x7E;
        break;
    case 0x44:
        poolId = 0x3D;
        break;
    case 0x4C:
    default:
        poolId = 9;
        break;
    }
    obj->m18 = poolAllocRecord(poolId, 0x03004B20);
    obj->m20 = 0;
}
