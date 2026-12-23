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

M2C_UNK sub_080044F4(void *);                       /* extern */

extern s32 D_03000B40;
extern s32 D_03000B44;
extern s32 D_03000B48;
extern s32 D_03005040;

void sub_08007010(void *arg0) {
    s32 *var_r2;
    u32 var_r1;
    int temp;

    D_03000B48 = D_03000B44 = D_03000B40 = 0;
    sub_080044F4(arg0);
    var_r1 = 0;
    var_r2 = arg0 + 0x28;
    __repair_rows: {
        *var_r2 = *(s32 *)0x08022640;
        (s8 *)var_r2 += 4;
        var_r1 += 1;
    }
if (var_r1 <= 0xFFU) goto __repair_rows;
    D_03005040 = M2C_FIELD(arg0, s32 *, 0x10);
    temp = -2 & M2C_FIELD(arg0, u8 *, 0x43C);
    M2C_FIELD(arg0, u8 *, 0x43C) = (u8) temp;
}
