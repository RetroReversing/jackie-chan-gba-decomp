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

M2C_UNK recordSetCoordAndValue(void *, s32, M2C_UNK *);       /* extern */
s32 poolAllocRecord(s32, s32);                         /* extern */
extern M2C_UNK actorMarkFlag4;
void objTickRepeatTimer(void *actor);

/**
 * Sets up a new actor's record: allocates a 0x25-byte record from the pool at 0x03004B20 into +0x18,
 * sets its +0x24 callback to actorMarkFlag4 through recordSetCoordAndValue with x = 0x168, and installs
 * objTickRepeatTimer as the actor's +0x20 callback.
 */
void actorInitRecord(void *actor) {
    M2C_FIELD(actor, s32 *, 0x18) = poolAllocRecord(0x25, 0x03004B20);
    recordSetCoordAndValue(actor, 0x168, &actorMarkFlag4);
    M2C_FIELD(actor, void (**)(void *), 0x20) = objTickRepeatTimer;
}
