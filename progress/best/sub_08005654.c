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

M2C_UNK sub_0800522C(void *, s16, s16);             /* extern */

extern s32 D_03000000;

void sub_08005654(void *arg0, u16 arg1, u16 arg2) {
    u16 *temp_r3;
    u16 *var_r4;
    int temp;

    temp_r3 = M2C_FIELD(arg0, u16 **, 0x84);
    if (temp_r3 != NULL) {
        var_r4 = temp_r3;
        if (var_r4 != NULL) {
            var_r4 = *var_r4 + D_03000000;
        }
    } else {
        var_r4 = NULL;
    }
    sub_0800522C(arg0, (s16) arg1, (s16) arg2);
    M2C_FIELD(var_r4, u8 *, 0x28) = (u8) (0x80 | M2C_FIELD(var_r4, u8 *, 0x28));
    M2C_FIELD(var_r4, u8 *, 0x29) = (u8) (1 | M2C_FIELD(var_r4, u8 *, 0x29));
    if (M2C_FIELD(var_r4, u8 *, 1) == 1) {
        M2C_FIELD(var_r4, u8 *, 0x28) = (u8) (2 | M2C_FIELD(var_r4, u8 *, 0x28));
        M2C_FIELD(var_r4, u8 *, 0x29) = (u8) (0x10 | M2C_FIELD(var_r4, u8 *, 0x29));
        return;
    }
    temp = -3 & M2C_FIELD(var_r4, u8 *, 0x28);
    M2C_FIELD(var_r4, u8 *, 0x28) = (u8) temp;
}
