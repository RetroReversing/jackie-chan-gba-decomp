#include "common.h"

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

void *poolAllocRecord(s32, s32);
extern void actorNoopCallback2(void);

/* Pool record that an actor owns while it is in this state. */
struct PoolRecord0800F060 {
    u8 pad0[2];
    s8 m2;
    u8 pad3[5];
    s8 m8;
    s8 m9;
    u8 padA;
    s8 mB;
    u8 flags;
};

struct Actor0800F060 {
    u8 flags;
    u8 pad1[0x17];
    struct PoolRecord0800F060 *rec;
    u8 pad1C[4];
    void (*cb)(void);
};

/* Like actorInitPoolRecord, but with a smaller 0x64-byte pool record.
 * Clears the record's counters and points the actor's callback at
 * actorNoopCallback2. */
void actorInitPoolRecordSmall(struct Actor0800F060 *actor) {
    struct PoolRecord0800F060 *rec;
    int temp;

    rec = poolAllocRecord(0x64, 0x03004B20);
    actor->rec = rec;
    rec->m8 = 0;
    rec->m9 = 0;
    rec->mB = 0;
    rec->flags = (u8)(0xF7 & rec->flags);
    actor->cb = actorNoopCallback2;
    actor->rec->flags = (u8)(0x20 | actor->rec->flags);
    actor->rec->m2 = 0;
    temp = -0x11 & actor->flags;
    actor->flags = (u8)temp;
}
