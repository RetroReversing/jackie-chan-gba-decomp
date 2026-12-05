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

M2C_UNK sub_0801E6B8(void *, s32);                  /* extern */

typedef struct {
    char pad0[0x8];
    s16 m8;
    s16 mA;
    char padC[0x2];
    s16 mE;
    s16 m10;
} Rec_sub_0801E95C_arg0;

void sub_0801E95C(void *arg0) {
    if (arg0 != NULL) {
        sub_0801E6B8(arg0, 0x38);
        (((Rec_sub_0801E95C_arg0 *) arg0)->m8) = 0xFFFF;
        (((Rec_sub_0801E95C_arg0 *) arg0)->mA) = 0;
        (((Rec_sub_0801E95C_arg0 *) arg0)->mE) = -1;
        (((Rec_sub_0801E95C_arg0 *) arg0)->m10) = -1;
    }
}
