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

void actorStartIdleStep(void *actor);

/**
 * Resets an actor's motion words to their starting values (+0x68 = 0x200, +0x6C = 0x250, +0x70 = 0)
 * and then starts its idle step. Called from the actor's state update code. The meaning of the three
 * motion words is inferred, not confirmed.
 */
void actorInitMotion(void *actor) {
    M2C_FIELD(actor, s32 *, 0x68) = 0x200;
    M2C_FIELD(actor, s32 *, 0x6C) = 0x250;
    M2C_FIELD(actor, s32 *, 0x70) = 0;
    actorStartIdleStep(actor);
}
