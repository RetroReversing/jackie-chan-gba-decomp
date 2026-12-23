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

s32 sub_08003964();                                 /* extern */
u8 sub_0800397C(s32, s32);                          /* extern */
M2C_UNK sub_0800C188(void *);                       /* extern */
M2C_UNK sub_08018F94(s32);                          /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK sub_08009A10;
extern M2C_UNK sub_0800BD7C;
extern M2C_UNK sub_0800C488;

void sub_0800C218(void *arg0) {
    u16 *var_r1;
    s32 temp_r2_2 ;
    s32 var_r0_2 ;
    s32 var_r0_3 ;
    void *temp_r1;
    void *temp_r2;

    var_r1 = M2C_FIELD(arg0, u16 **, 0x84);
    if (var_r1 != NULL) {
        if (var_r1 != NULL) {
            temp_r1 = (void *) *(s32 *)0x03000000; var_r1 = *var_r1 + (u32) temp_r1;
        }
    } else {
        var_r1 = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    if (var_r1 != NULL) {
        M2C_FIELD(arg0, u8 *, 0xD8) = (u8) (2 | M2C_FIELD(arg0, u8 *, 0xD8));
    }
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    temp_r1 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
    M2C_FIELD(temp_r1, u8 *, 0x10) = (u8) (0xFD & M2C_FIELD(temp_r1, u8 *, 0x10));
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = &sub_0800C488;
        return;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x58) & 1)) {
        sub_0800C188(arg0);
        return;
    }
    if (sub_0800397C(sub_08003964(), 2) == 1) {
        sub_08018F94(0x22);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s8 *, 8) = 0x13;
    } else {
        sub_08018F94(0x22);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s8 *, 8) = 0x14;
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s8 *, 9) = 0;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s8 *, 0xB) = 0;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u8 *, 0xC));
    if (*(s32 *)0x03005230 != 0) {
        temp_r2 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
        if (1 & (M2C_FIELD(temp_r2, u8 *, 0xC))) {
            var_r0_2 = 0xFE & (M2C_FIELD(temp_r2, u8 *, 0xC));
        } else {
            var_r0_2 = 1 | (M2C_FIELD(temp_r2, u8 *, 0xC));
        }
        M2C_FIELD(temp_r2, u8 *, 0xC) = var_r0_2;
        do { temp_r2_2 = M2C_FIELD(arg0, u8 *, 0x28); } while (0);
        if ((s32) (temp_r2_2 << 0x1C) < 0) {
            var_r0_3 = -9 & temp_r2_2;
    do { M2C_FIELD(arg0, u8 *, 0x28) = var_r0_3; } while (0);
    } else {
            var_r0_3 = 8 | temp_r2_2;
    do { do { M2C_FIELD(arg0, u8 *, 0x28) = var_r0_3; } while (0); } while (0);
    }
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &sub_0800BD7C;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &sub_08009A10;
    ((void (*)()) (M2C_FIELD(arg0, M2C_UNK **, 0x20)))(arg0);
}
