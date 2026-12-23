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

void sub_0800A680(void *arg0) {
    
    s32 lit_FF;
    u32 var_r2_2;
    u8 *temp_r1;
    u8 *temp;

    lit_FF = 0;
    do { do {
        do { temp = (u8 *)(arg0 + 0x40C + lit_FF); } while (0);
        *temp = lit_FF;
        lit_FF += 2;
        lit_FF--;
    } while ((u32) lit_FF <= 0xFFU); } while (0);
    M2C_FIELD(arg0, s8 *, 0x60C) = var_r2_2 = 0;
    lit_FF = 0xFF;
    do {
        temp_r1 = arg0 + 0x50C + var_r2_2;
        *temp_r1 |= lit_FF;
        var_r2_2 += 1;
    } while (var_r2_2 <= 0xFFU);
    M2C_FIELD(arg0, s8 *, 0x2210) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = -1;
}
