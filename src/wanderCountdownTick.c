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

extern M2C_UNK wanderFinishCallback;

typedef struct {
    char pad0[0x4];
    u8 m4;
    char pad5[0x13];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x5];
    u8 m29_0 : 2;
    u8 m29_2 : 1;
    u8 m29_3 : 5;
} Rec_sub_080105F0_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080105F0_temp_r2;

/**
 * Per-frame callback for a wandering actor. It resets the actor's anim state to 0x18 when it is not
 * already there, then counts the wander countdown down by one. When the countdown reaches zero it
 * clears the wander flag and hands the actor over to wanderFinishCallback.
 */
void wanderCountdownTick(void *actor) {
    u8 remaining;
    void *anim;
    int shifted;

    anim = (((Rec_sub_080105F0_arg0 *) actor)->m18);
    if ((((Rec_sub_080105F0_temp_r2 *) anim)->m8) != 0x18) {
        (((Rec_sub_080105F0_temp_r2 *) anim)->m8) = 0x18U;
        (((Rec_sub_080105F0_temp_r2 *) anim)->m9) = 0;
        (((Rec_sub_080105F0_temp_r2 *) anim)->mB) = 0;
        (((Rec_sub_080105F0_temp_r2 *) anim)->mC) = (u8) (0xF7 & (((Rec_sub_080105F0_temp_r2 *) anim)->mC));
    }
    remaining = (((Rec_sub_080105F0_arg0 *) actor)->m4) - 1;
    (((Rec_sub_080105F0_arg0 *) actor)->m4) = remaining;
    shifted = (((Rec_sub_080105F0_arg0 *) actor)->m4) << 0x18;
    if (shifted == 0) {
        ((Rec_sub_080105F0_arg0 *) actor)->m29_2 = 0;
        (((Rec_sub_080105F0_arg0 *) actor)->m20) = &wanderFinishCallback;
    }
}
