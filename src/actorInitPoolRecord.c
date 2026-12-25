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
extern void actorNoopCallback(void);

/* Pool record that an actor owns while it is in this state. */
struct PoolRecord08008EC4 {
    u8 pad0[2];
    s8 m2;
    u8 pad3[5];
    s8 m8;
    s8 m9;
    u8 padA;
    s8 mB;
    u8 flags;
};

struct Actor08008EC4 {
    u8 flags;
    u8 pad1[0x17];
    struct PoolRecord08008EC4 *rec;
    u8 pad1C[4];
    void (*cb)(void);
};

/* Gives an actor a fresh 0x8D-byte pool record, clears its counters, and
 * points its callback at actorNoopCallback. Used while the actor is idle
 * and waiting for its next state. */
void actorInitPoolRecord(struct Actor08008EC4 *actor) {
    struct PoolRecord08008EC4 *rec;
    int temp;

    rec = poolAllocRecord(0x8D, 0x03004B20);
    actor->rec = rec;
    rec->m8 = 0;
    rec->m9 = 0;
    rec->mB = 0;
    rec->flags = (u8)(0xF7 & rec->flags);
    actor->cb = actorNoopCallback;
    actor->rec->flags = (u8)(0x20 | actor->rec->flags);
    actor->rec->m2 = 0;
    temp = -0x11 & actor->flags;
    actor->flags = (u8)temp;
}
