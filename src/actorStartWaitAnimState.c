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

extern M2C_UNK actorWaitAnimCountdownFlag;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x7];
    s8 m2B;
} Rec_sub_0801A914_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0801A914_temp_r2;

/**
 * Starts the wait-animation state on an actor. It sets the actor's state timer to 10, puts the linked
 * record at offset 0x18 into mode 6 with its fields cleared and bit 3 of byte 0xC cleared, and
 * installs actorWaitAnimFlag as the per-frame callback. actorPickRandomFollowUp calls it.
 */
void actorStartWaitAnimState(void *actor) {
    void *linked;

    (((Rec_sub_0801A914_arg0 *) actor)->m2B) = 0xA;
    linked = (((Rec_sub_0801A914_arg0 *) actor)->m18);
    (((Rec_sub_0801A914_temp_r2 *) linked)->m8) = 6;
    (((Rec_sub_0801A914_temp_r2 *) linked)->m9) = 0;
    (((Rec_sub_0801A914_temp_r2 *) linked)->mB) = 0;
    (((Rec_sub_0801A914_temp_r2 *) linked)->mC) = (u8) (0xF7 & (((Rec_sub_0801A914_temp_r2 *) linked)->mC));
    (((Rec_sub_0801A914_arg0 *) actor)->m20) = &actorWaitAnimCountdownFlag;
}
