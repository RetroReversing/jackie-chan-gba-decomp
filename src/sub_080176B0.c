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

M2C_UNK sub_0801812C();                             /* extern */
extern M2C_UNK sub_080176F8;

typedef struct {
    u8 m0;
    char pad1[0x17];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0xFE];
    s16 m122;
} Rec_sub_080176B0_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080176B0_temp_r1;

void sub_080176B0(const void *arg0) {
    s32 lit1_;
    s32 lit0_;
    void *temp_r1;

    lit0_ = 3;
    *(s8 *)0x03003C80 = lit0_;
    sub_0801812C();
    (((Rec_sub_080176B0_arg0 *) arg0)->m0) = (u8) (8 | (((Rec_sub_080176B0_arg0 *) arg0)->m0));
    do { temp_r1 = (((Rec_sub_080176B0_arg0 *) arg0)->m18); } while (0);
    lit1_ = 0xA;
    (((Rec_sub_080176B0_temp_r1 *) temp_r1)->m8) = lit1_;
    (((Rec_sub_080176B0_temp_r1 *) temp_r1)->m9) = 0;
    (((Rec_sub_080176B0_temp_r1 *) temp_r1)->mB) = 0;
    (((Rec_sub_080176B0_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_080176B0_temp_r1 *) temp_r1)->mC));
    (((Rec_sub_080176B0_arg0 *) arg0)->m122) = 0x64;
    (((Rec_sub_080176B0_arg0 *) arg0)->m20) = &sub_080176F8;
}
