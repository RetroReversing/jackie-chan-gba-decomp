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

extern M2C_UNK sub_0800C31C;
extern M2C_UNK sub_08019918;

extern s32 D_03000000;

void sub_080192CC(void *arg0) {
    s8 var_r0;
    u16 *var_r2;
    int temp;

    do { var_r2 = *(u16 **)0x03003E1C; } while (0);
    if (var_r2 != NULL) {
        do { var_r2 = *var_r2 + D_03000000; } while (0);
    }
    do { M2C_FIELD(var_r2, s32 *, 0x68) = 0; } while (0);
    do { M2C_FIELD(var_r2, s32 *, 0x6C) = 0; } while (0);
    do { M2C_FIELD(var_r2, s32 *, 0x70) = 0; } while (0);
    do { M2C_FIELD(var_r2, M2C_UNK **, 0x20) = &sub_0800C31C; } while (0);
    if (!(1 & M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u8 *, 0xC))) {
        do { M2C_FIELD(var_r2, u8 *, 0x28) = (u8) (8 | M2C_FIELD(var_r2, u8 *, 0x28)); } while (0);
        do { M2C_FIELD(M2C_FIELD(var_r2, M2C_UNK **, 0x18), s8 *, 0xC) = (var_r0 = 1 | M2C_FIELD(M2C_FIELD(var_r2, M2C_UNK **, 0x18), u8 *, 0xC));
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = &sub_08019918; } while (0);
    } else {
        do { temp = -9 & M2C_FIELD(var_r2, u8 *, 0x28); M2C_FIELD(var_r2, u8 *, 0x28) = (u8) temp; } while (0);
        var_r0 = 0xFE & M2C_FIELD(M2C_FIELD(var_r2, M2C_UNK **, 0x18), u8 *, 0xC);
        do { M2C_FIELD(M2C_FIELD(var_r2, M2C_UNK **, 0x18), s8 *, 0xC) = var_r0;
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = &sub_08019918; } while (0);
    }
}
