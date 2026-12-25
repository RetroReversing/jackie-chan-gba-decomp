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

extern M2C_UNK actorFlipOnAnimEnd;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
} Rec_sub_080175FC_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080175FC_temp_r2;

/**
 * Switches the object to its animation-9 step: sets its sprite's animation state to 9, clears the
 * sprite's flags, and installs actorFlipOnAnimEnd as the object's next step callback at +0x20. Called
 * from objPickNextAnimStep and objCheckAgainstLinked.
 */
void objEnterAnimStep9(void *arg0) {
    s32 animState;
    void *sprite;

    sprite = (((Rec_sub_080175FC_arg0 *) arg0)->m18);
    animState = 9;
    (((Rec_sub_080175FC_temp_r2 *) sprite)->m8) = animState;
    (((Rec_sub_080175FC_temp_r2 *) sprite)->m9) = 0;
    (((Rec_sub_080175FC_temp_r2 *) sprite)->mB) = 0;
    (((Rec_sub_080175FC_temp_r2 *) sprite)->mC) = (u8) (0xF7 & (((Rec_sub_080175FC_temp_r2 *) sprite)->mC));
    (((Rec_sub_080175FC_arg0 *) arg0)->m20) = &actorFlipOnAnimEnd;
}
