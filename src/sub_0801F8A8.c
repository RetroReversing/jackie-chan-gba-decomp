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

M2C_UNK sub_0801F85C();                             /* extern */

typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x6];
    s8 m1A;
    s8 m1B;
} Rec_sub_0801F8A8_arg0;

void sub_0801F8A8(void *arg0) {
    sub_0801F85C();
    (((Rec_sub_0801F8A8_arg0 *) arg0)->m1B) = 2;
    (((Rec_sub_0801F8A8_arg0 *) arg0)->m10) = 0;
    (((Rec_sub_0801F8A8_arg0 *) arg0)->m1A) = 1;
}
