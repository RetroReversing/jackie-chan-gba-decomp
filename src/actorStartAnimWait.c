#include "common.h"

/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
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

extern M2C_UNK actorWaitAnimFlag;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x5];
    u8 m29;
    char pad2A[0x1];
    s8 m2B;
    char pad2C[0x3C];
    s32 m68;
    char pad6C[0x4];
    s32 m70;
} Rec_sub_08015050_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08015050_temp_r1;

/**
 * Starts an actor's wait for its animation flag. It sets the actor's flag 0x04, switches the anim to
 * 6, clears the two counters at 0x68 and 0x70, sets the 0x2B countdown to 10, and installs
 * actorWaitAnimFlag as the per-frame callback.
 */
void actorStartAnimWait(const void *actor) {
    s32 animId;
    void *anim;

    (((Rec_sub_08015050_arg0 *) actor)->m29) = (u8) (4 | (((Rec_sub_08015050_arg0 *) actor)->m29));
    do { anim = (((Rec_sub_08015050_arg0 *) actor)->m18); } while (0);
    animId = 6;
    (((Rec_sub_08015050_temp_r1 *) anim)->m8) = animId;
    (((Rec_sub_08015050_temp_r1 *) anim)->m9) = 0;
    (((Rec_sub_08015050_temp_r1 *) anim)->mB) = 0;
    (((Rec_sub_08015050_temp_r1 *) anim)->mC) = (u8) (0xF7 & (((Rec_sub_08015050_temp_r1 *) anim)->mC));
    (((Rec_sub_08015050_arg0 *) actor)->m68) = 0;
    (((Rec_sub_08015050_arg0 *) actor)->m70) = 0;
    (((Rec_sub_08015050_arg0 *) actor)->m2B) = 0xA;
    (((Rec_sub_08015050_arg0 *) actor)->m20) = &actorWaitAnimFlag;
}
