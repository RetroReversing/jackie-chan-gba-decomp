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

extern M2C_UNK actorCheckEffectFlag;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0xFE];
    s16 m122;
} Rec_sub_08017AA8_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08017AA8_temp_r2;

/**
 * Starts an actor's effect-wait phase. It sets the wait timer at offset 0x122 to 200, puts the
 * sub-record in state 6 with flag bit 0x08 cleared, and installs actorCheckEffectFlag as the actor's
 * update callback. Called from actorTargetCheckTick. The purpose is inferred from the callback name.
 */
void actorStartEffectWait(void *actor) {
    void *sub;

    (((Rec_sub_08017AA8_arg0 *) actor)->m122) = 0xC8;
    sub = (((Rec_sub_08017AA8_arg0 *) actor)->m18);
    (((Rec_sub_08017AA8_temp_r2 *) sub)->m8) = 6;
    (((Rec_sub_08017AA8_temp_r2 *) sub)->m9) = 0;
    (((Rec_sub_08017AA8_temp_r2 *) sub)->mB) = 0;
    (((Rec_sub_08017AA8_temp_r2 *) sub)->mC) = (u8) (0xF7 & (((Rec_sub_08017AA8_temp_r2 *) sub)->mC));
    (((Rec_sub_08017AA8_arg0 *) actor)->m20) = &actorCheckEffectFlag;
}
