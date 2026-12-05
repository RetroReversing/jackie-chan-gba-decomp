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

void *sub_0801BDEC(s32, s32);                       /* extern */
extern M2C_UNK sub_0800F4B8;
extern M2C_UNK sub_0800F4D4;
extern M2C_UNK sub_0800F4D8;
extern M2C_UNK sub_0800F4DC;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x5];
    u8 m29_lo:3; u8 m29_bit3:1; u8 m29_hi:4;
    char pad2A[0xA];
    void *m34;
    void *m38;
    void *m3C;
    void *m40;
    s32 m44;
} Rec_sub_0800F4E0_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800F4E0_temp_r0;

void sub_0800F4E0(void *arg0) {
    s32 lit0_;
    void *temp_r0;

    (((Rec_sub_0800F4E0_arg0 *) arg0)->m34) = &sub_0800F4B8;
    (((Rec_sub_0800F4E0_arg0 *) arg0)->m38) = &sub_0800F4D4;
    (((Rec_sub_0800F4E0_arg0 *) arg0)->m3C) = &sub_0800F4D8;
    (((Rec_sub_0800F4E0_arg0 *) arg0)->m40) = &sub_0800F4DC;
    temp_r0 = sub_0801BDEC(0x66, 0x03004B20);
    (((Rec_sub_0800F4E0_arg0 *) arg0)->m18) = temp_r0;
    lit0_ = 2;
    (((Rec_sub_0800F4E0_temp_r0 *) temp_r0)->m8) = lit0_;
    (((Rec_sub_0800F4E0_temp_r0 *) temp_r0)->m9) = 0;
    (((Rec_sub_0800F4E0_temp_r0 *) temp_r0)->mB) = 0;
    (((Rec_sub_0800F4E0_temp_r0 *) temp_r0)->mC) = (u8) (0xF7 & (((Rec_sub_0800F4E0_temp_r0 *) temp_r0)->mC));
    (((Rec_sub_0800F4E0_arg0 *) arg0)->m29_bit3) = 0;
    (((Rec_sub_0800F4E0_arg0 *) arg0)->m44) = 0;
    (((Rec_sub_0800F4E0_arg0 *) arg0)->m20) = 0;
}
