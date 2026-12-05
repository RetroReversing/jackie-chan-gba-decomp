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

extern s32 D_03003880[];

void sub_0800159C(void *arg0) {
  u16 wide_sum;
  u16 temp;
  u16 temp2;
  u16 temp3;
    temp3 = *(s32 *)D_03003880[(*(u8 *)((s8 *)arg0 + 0x10))];
    temp2 = *(u16 *)((s8 *)arg0 + 0);
    wide_sum = temp3;
    temp = temp2;
    wide_sum += temp;
    (*(u16 *)((s8 *)arg0 + 0)) = wide_sum;
}
