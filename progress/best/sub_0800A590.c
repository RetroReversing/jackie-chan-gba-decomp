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

M2C_UNK sub_0800A5C8(s32, s32);                     /* extern */

void sub_0800A590(void *arg0, s32 arg1) {
    u32 var_r4;
    u8 *temp2;

    var_r4 = 0;
    while (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0x2210)) {
        u8 *temp;
        do { temp2 = (u8 *)(0x1E10 + (var_r4 * 4) + (s32) arg0); } while (0);
        temp = temp2;
        sub_0800A5C8(*temp, arg1);
        var_r4 = (u32) (u8) (var_r4 + 1);
    }
}
