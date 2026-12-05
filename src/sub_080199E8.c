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

extern M2C_UNK sub_08019450;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x20];
    s32 m44;
} Rec_sub_080199E8_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080199E8_temp_r2;

void sub_080199E8(void *arg0) {
    s32 temp_r0;
    u8 temp_r4;
    void *temp_r2;

    temp_r0 = (((Rec_sub_080199E8_arg0 *) arg0)->m44);
    if (temp_r0 != 0) {
        (((Rec_sub_080199E8_arg0 *) arg0)->m44) = (s32) (temp_r0 - 1);
    }
    temp_r2 = (((Rec_sub_080199E8_arg0 *) arg0)->m18);
    temp_r4 = (((Rec_sub_080199E8_temp_r2 *) temp_r2)->mC);
    if (8 & temp_r4) {
        if ((((Rec_sub_080199E8_temp_r2 *) temp_r2)->m8) != 1) {
            (((Rec_sub_080199E8_temp_r2 *) temp_r2)->m8) = 1U;
            (((Rec_sub_080199E8_temp_r2 *) temp_r2)->m9) = 0;
            (((Rec_sub_080199E8_temp_r2 *) temp_r2)->mB) = 0;
            (((Rec_sub_080199E8_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & temp_r4);
        }
        (((Rec_sub_080199E8_arg0 *) arg0)->m20) = &sub_08019450;
    }
}
