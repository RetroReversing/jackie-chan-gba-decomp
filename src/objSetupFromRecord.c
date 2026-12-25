#include "common.h"

typedef struct {
    u8 x;
    u8 low:5;
    u8 pad:1;
    u8 high:2;
    u8 y;
    u8 idx;
    u8 f0:1;
    u8 f1:1;
    u8 b5;
    u8 b6;
    u8 b7;
} Src;
typedef struct {
    u32 f0;
    u32 f1;
    u8 pad8[4];
    u8 c;
    u8 d;
    u8 padE[2];
    u16 h10;
    u16 h12;
    u8 b14;
    u8 b15;
    u8 b16;
} Dst;

/**
 * Fills one object slot from a level spawn record. It packs two 16-bit position-like fields from the
 * record's x, y and low bits, using the bucket value, and copies the record's flag and extra bytes. It
 * also looks up the object's type index in typeIdxTable. It is called by levelSpawnObjects for every
 * record in the level.
 */
void objSetupFromRecord(Dst *obj, Src *rec, u8 bucket, u8 *typeIdxTable) {
    obj->h12 = (rec->x << 5) + rec->y;
    obj->h10 = (u8)(bucket ^ rec->x) << 5;
    obj->h10 += ((u8 *) rec)[1] & 0x1F;
    obj->d = rec->high;
    obj->c = typeIdxTable[rec->idx];
    obj->f0 = rec->f0;
    obj->f1 = rec->f1;
    obj->b14 = rec->b5;
    obj->b15 = rec->b6;
    obj->b16 = rec->b7;
}
