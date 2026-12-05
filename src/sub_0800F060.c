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

void *sub_0801BDEC(s32, s32);                       /* extern */
extern M2C_UNK sub_0800F05C;

void sub_0800F060(void *arg0) {
    void *temp_r0;
    void *temp_r1;
    int temp;

    temp_r0 = sub_0801BDEC(0x64, 0x03004B20);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 8) = 0;
    M2C_FIELD(temp_r0, s8 *, 9) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xB) = 0;
    M2C_FIELD(temp_r0, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r0, u8 *, 0xC));
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &sub_0800F05C;
    temp_r1 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
    M2C_FIELD(temp_r1, u8 *, 0xC) = (u8) (0x20 | M2C_FIELD(temp_r1, u8 *, 0xC));
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s8 *, 2) = 0;
    temp = -0x11 & M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0) = (u8) temp;
}
