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

s32 sub_08007D98(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r5;
    s32 var_r6;
    void *temp_r0;

    if (*(s32 *)0x030050D0 != 0) {
        var_r5 = -1;
        temp_r0 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
        temp_r3 = ((M2C_FIELD(temp_r0, u16 *, 0xE) << 8) | M2C_FIELD(temp_r0, u8 *, 0xD));
        temp_r3 += 0xFFFF8800;
        temp_r1 = (M2C_FIELD(temp_r0, u16 *, 0x12) << 8) | M2C_FIELD(temp_r0, u8 *, 0x11);
        arg2 += 0x5000;
        if (*(u8 *)0x03003E80 == 7) {
            if (temp_r3 > arg1 || temp_r3 < arg1 + (s32)0xFFFFC000) {
                var_r5 = 0;
            }
        } else {
            if (temp_r3 > arg1 || temp_r3 < arg1 + (s32)0xFFFF1000) {
                var_r5 = 0;
            }
        }
        if ((arg2 < (s32) (temp_r1 + 0xFFFFB000)) || (arg2 > (s32) (temp_r1 + 0x5000))) {
            goto block_10;
        }
    } else {
block_10:
        var_r5 = 0;
    }
    return var_r5;
}
