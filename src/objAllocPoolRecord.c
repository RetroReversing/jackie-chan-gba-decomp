#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *poolAllocRecord(s32, s32);                       /* extern */

typedef struct PooledRecord {
    u8 pad00[2];
    u8 field02;
    u8 pad03[5];
    s8 field08;
    s8 field09;
    u8 pad0A;
    s8 field0B;
    u8 flags0C;
} PooledRecord;

typedef struct PoolOwner {
    u8 pad00[0x18];
    void *record;
    u8 pad1C[4];
    s32 counter;
} PoolOwner;

/**
 * Allocates a 0x37-byte record from the pool and stores it in owner->record. It clears the record's
 * fields at 0x08, 0x09 and 0x0B, clears bit 0x08 and sets bit 0x20 of its flags, then resets the
 * record's byte at 0x02 and the owner's counter to 0.
 */
void objAllocPoolRecord(PoolOwner *owner) {
    void *rec;
    void *rec2;

    rec = poolAllocRecord(0x37, 0x03004B20);
    owner->record = rec;
    ((PooledRecord *)rec)->field08 = 0;
    ((PooledRecord *)rec)->field09 = 0;
    ((PooledRecord *)rec)->field0B = 0;
    ((PooledRecord *)rec)->flags0C = (u8)(0xF7 & ((PooledRecord *)rec)->flags0C);
    do { rec2 = owner->record; } while (0);
    ((PooledRecord *)rec2)->flags0C = (u8)(0x20 | ((PooledRecord *)rec2)->flags0C);
    M2C_FIELD(owner->record, s8 *, 2) = 0;
    owner->counter = 0;
}
