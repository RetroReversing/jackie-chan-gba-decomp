#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct {
    u16 m0;
    char pad2[0x2];
    u32 m4;
    s32 m8;
    void *mC;
} Rec_sub_080153D8_arg0;
typedef struct {
    u16 m0;
    u16 m2;
} Rec_sub_080153D8_temp_r2;

extern u16 D_03004FD4;

s32 sub_080153D8(void *arg0) {
    s32 var_r5;
    s32 var_r6;
    s32 temp_r4;
    u32 temp_r0;
    void *temp_r2;

    {
    var_r5 = 0;
    do { var_r6 = 0; do { temp_r4 = (((Rec_sub_080153D8_arg0 *) arg0)->m0) + 1; } while (0); } while (0);
    }
    (((Rec_sub_080153D8_arg0 *) arg0)->m0) = temp_r4;
    do { do { do { temp_r0 = (((Rec_sub_080153D8_arg0 *) arg0)->m4) + 1; } while (0); } while (0); } while (0);
    (((Rec_sub_080153D8_arg0 *) arg0)->m4) = temp_r0;
    if (temp_r0 > 0x5DBU) {
        var_r6 = -1;
    }
    temp_r2 = (((Rec_sub_080153D8_arg0 *) arg0)->mC);
    if (temp_r2 == NULL) {
        (((Rec_sub_080153D8_arg0 *) arg0)->mC) = (void *) ((((Rec_sub_080153D8_arg0 *) arg0)->m8) + 4);
        goto block_7;
    }
    if (D_03004FD4 != (((Rec_sub_080153D8_temp_r2 *) temp_r2)->m0)) {
        (((Rec_sub_080153D8_temp_r2 *) temp_r2)->m2) = temp_r4;
        (((Rec_sub_080153D8_arg0 *) arg0)->mC) = (void *) ((((Rec_sub_080153D8_arg0 *) arg0)->mC) + 4);
        do { var_r5 = -1; } while (0);
    }
    if (var_r5 != 0) {
block_7:
        M2C_FIELD((((Rec_sub_080153D8_arg0 *) arg0)->mC), u16 *, 0) = (u16) D_03004FD4;
        (((Rec_sub_080153D8_arg0 *) arg0)->m0) = 0U;
    }
    return var_r6;
}
