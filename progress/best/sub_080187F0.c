/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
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

M2C_UNK sub_0801826C(void *);                       /* extern */
extern M2C_UNK sub_08018854;
extern M2C_UNK sub_0801887C;

void sub_080187F0(void *arg0) {
    M2C_UNK *var_r0;
    void *temp_r1;
    M2C_UNK *__base_sub_0801887C;

    __base_sub_0801887C = &sub_0801887C;

    if (*(u16 **)0x03003E1C != NULL) {

    }
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 0) {
        var_r0 = __base_sub_0801887C;
    } else {
        sub_0801826C(arg0);
        M2C_FIELD(arg0, u8 *, 0x29) = (u8) (4 | M2C_FIELD(arg0, u8 *, 0x29));
        do
        {
          temp_r1 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
        }
        while (0);
        M2C_FIELD(temp_r1, s8 *, 8) = 5;
        M2C_FIELD(temp_r1, s8 *, 9) = 0;
        M2C_FIELD(temp_r1, s8 *, 0xB) = 0;
        M2C_FIELD(temp_r1, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1, u8 *, 0xC));
        var_r0 = &sub_08018854;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = var_r0;
}
