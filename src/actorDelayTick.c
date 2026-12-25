#include "common.h"

/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK actorUpdateDelayedAdd;

/**
 * Per-frame countdown callback for a delayed action. It sets two flags on the actor's pool record and
 * marks it active, then decrements the countdown at +0x03. When the countdown reaches zero, it resets
 * it to 10 and switches the callback to actorUpdateDelayedAdd.
 */
void actorDelayTick(void *actor) {
    s32 remaining;
    void *rec;

    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x18), s8 *, 7) = 1;
    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x18), s8 *, 6) = 0x80;
    rec = M2C_FIELD(actor, M2C_UNK **, 0x18);
    M2C_FIELD(rec, u8 *, 0xC) = (u8) (4 | M2C_FIELD(rec, u8 *, 0xC));
    remaining = M2C_FIELD(actor, u8 *, 3) - 1;
    M2C_FIELD(actor, u8 *, 3) = remaining;
    if ((remaining << 0x18) == 0) {
        M2C_FIELD(actor, u8 *, 3) = 0xAU;
        M2C_FIELD(actor, M2C_UNK **, 0x20) = &actorUpdateDelayedAdd;
    }
}
