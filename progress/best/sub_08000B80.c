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

void sub_08000B80(s32 arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r3;
    int temp;

    var_r2 = arg0;
    var_r3 = arg1;
    if (var_r2 < 0) {
        M2C_FIELD((void *)0x03003E30, u8 *, 4) = (u8) (1 | M2C_FIELD((void *)0x03003E30, u8 *, 4));
        var_r2 = 0 - var_r2;
    } else {
        temp = -2 & M2C_FIELD((void *)0x03003E30, u8 *, 4);
        M2C_FIELD((void *)0x03003E30, u8 *, 4) = (u8) temp;
    }
    M2C_FIELD((void *)0x03003E30, s8 *, 5) = 0;
    M2C_FIELD((void *)0x03003E30, s16 *, 6) = (s16) ((s32) (var_r2 + 0x7F) >> 8);
    if (var_r3 < 0) {
        var_r3 = 0 - var_r3;
        M2C_FIELD((void *)0x03003E30, u8 *, 4) = (u8) (2 | M2C_FIELD((void *)0x03003E30, u8 *, 4));
    } else {
        int temp2;
        temp2 = -3 & M2C_FIELD((void *)0x03003E30, u8 *, 4);
        M2C_FIELD((void *)0x03003E30, u8 *, 4) = (u8) temp2;
    }
    M2C_FIELD((void *)0x03003E30, s8 *, 9) = 0;
    M2C_FIELD((void *)0x03003E30, s16 *, 0xA) = (s16) ((s32) (var_r3 + 0x7F) >> 8);
}
