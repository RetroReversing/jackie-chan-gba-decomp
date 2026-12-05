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

M2C_UNK sub_08001B50(s32);                          /* extern */
M2C_UNK sub_08001E88();                             /* extern */
M2C_UNK sub_08002B0C();                             /* extern */
s32 sub_08003E1C();                                 /* extern */
M2C_UNK sub_08004258(s32);                          /* extern */
M2C_UNK sub_0800446C();                             /* extern */
M2C_UNK sub_080048A4(u8);                           /* extern */
M2C_UNK sub_08004980();                             /* extern */
s32 sub_08007168(u16 *);                            /* extern */
M2C_UNK sub_080092B0();                             /* extern */
M2C_UNK sub_0800A098(s32, s32);                     /* extern */
s32 sub_080153D8(s32);                              /* extern */
s32 sub_08015440();                                 /* extern */
M2C_UNK sub_0801546C(s32, s32);                     /* extern */
s32 sub_08015484(s32);                              /* extern */
M2C_UNK sub_080154E8(s32);                          /* extern */
M2C_UNK sub_08015500();                             /* extern */
s32 sub_08015524(s32);                              /* extern */
M2C_UNK sub_08018CB8();                             /* extern */
M2C_UNK sub_08018F64();               /* extern */
M2C_UNK sub_0801A124();                             /* extern */
M2C_UNK sub_0801B7D0();                             /* extern */
M2C_UNK sub_0801B8B4(u16);                          /* extern */
M2C_UNK sub_0801BA28();                             /* extern */
M2C_UNK sub_0801BAA0();                             /* extern */
M2C_UNK sub_0801BE90(M2C_UNK, M2C_UNK);             /* extern */
M2C_UNK sub_0801CCD6();                             /* extern */
M2C_UNK sub_0801D60C(s32);                          /* extern */
M2C_UNK sub_0801DDC0(s32);                          /* extern */
extern M2C_UNK sub_08001EC0;

s32 sub_080015C4(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 var_r10;
    s32 var_r5;
    s32 var_r7;
    s32 var_r9;
    u16 *var_r0;
    u16 *var_r0_2;
    u16 *var_r2;
    u16 temp_r0_2;
    u16 temp_r0_3;
    u16 temp_r1_2;
    int temp;

    var_r7 = 0;
    if (arg0 != 0) {
        var_r7 = -1;
    }
    *(s32 *)0x03003E8C = var_r7;
    var_r10 = 0;
    sp0 = 0;
    *(s32 *)0x03003E78 = arg1;
    sub_08018F64(7);
    if ((var_r7 == 0) && (*(u8 *)0x03003E80 == 0) && (*(s32 *)0x03004AD0 == 0)) {
        sub_0801A124();
    }
    *(s32 *)0x03003E0C = 0;
    var_r9 = 6;
    *(u16 *)0x03003E88 = 0;
    *(u8 *)0x03003C80 = 1;
    sub_08001B50(0);
    sub_0801BA28();
    if (var_r7 != 0) {
        temp_r0 = sub_08015440();
        var_r10 = temp_r0;
        do { sub_0801546C(temp_r0, arg0); } while (0);
        sub_08004258(0x99);
    }
    if (arg1 != 0) {
        sp0 = sub_08015440();
        sub_08015500();
    }
    var_r5 = -1;
    *(s32 *)0x03003E6C = 0;
    for (;;) {
        sub_080048A4(*(u8 *)0x03003C80);
        if (var_r7 != 0) {
            temp = (*(u16 *)0x04000130 ^ 0x3FF) & 0x3FF;
            if (temp) {
                var_r5 = 0;
            }
            if (var_r5 != 0) {
                
                if (sub_08015484(var_r10) == 0) {
                    var_r5 = 1;
                } else { var_r5=0; }
            }
        } else {
            sub_08004980();
        }
        if ((arg1 != 0) && (var_r5 != 0)) {
            var_r5 = 0;
            if (sub_080153D8(sp0) == 0) {
                var_r5 = 1;
            }
        }
        *(u16 *)0x03003E88 = (u16) (*(u16 *)0x03003E88 + 1);
        if (0xC & (*(u16 *)0x03004FD0)) {
            if (sub_08003E1C() == 0) {
                sub_08018F64(7, NULL);
                var_r5 = 0;
                var_r9 = 1;
            } else {
                sub_08018F64(7, &sub_08001EC0);
                *(u16 *)0x03000A40 = *(u16 *)0x03004FD4;
            }
        } else if (8 & (*(u16 *)0x03004FD0)) {
            sub_0801B7D0();
        }
        temp_r0_2 = *(u16 *)0x03000A40;
        if (temp_r0_2 != 0) {
            temp_r1_2 = *(u16 *)0x03004FD4;
            temp_r0_3 = temp_r0_2 & temp_r1_2;
            if (temp_r0_3 != 0) {
                *(u16 *)0x03000A40 = temp_r1_2;
                *(u16 *)0x03004FD4 = 0U;
                *(u16 *)0x03004FD0 = 0U;
            } else {
                *(u16 *)0x03000A40 = temp_r0_3;
            }
        }
        sub_0800A098(*(s32 *)0x03003E08, 0x03003E30);
        sub_0800446C();
        sub_080092B0();
        sub_08018CB8();
        sub_0801D60C(0x03003E30);
        sub_0801B8B4(*(u16 *)0x03003E88);
        sub_08002B0C();
        sub_0801DDC0(M2C_FIELD((void *)0x03003E30, s32 *, 0x20));
        M2C_FIELD((void *)0x03004B20, s8 *, 0) = (s8) (M2C_FIELD((void *)0x03004B20, u8 *, 1) + 1);
        sub_0801BE90(0x03004B20, 0x03003E30);
        var_r0 = *(u16 **)0x03005040;
        if (var_r0 != NULL) {
            var_r0 = (*(s32 *)0x03000000) + (*var_r0);
        }
        temp_r0_4 = sub_08007168(var_r0);
        if (temp_r0_4 != 0) {
            *(s32 *)0x03003E04 = -1;
        } else {
            var_r0_2 = *(u16 **)0x03003E1C;
            if (var_r0_2 != NULL) {
                var_r0_2 = *(s8 *)var_r0_2 + *(s32 *)0x03000000;
            }
            if ((s32) (*var_r0_2 << 0x1C) < 0) {
                *(s32 *)0x03003E04 = temp_r0_4;
                var_r5 = 0;
                var_r9 = 0xA;
            }
            if ((var_r5 != 0) && (*(s32 *)0x03003E6C == 0)) {
                continue;
            }
        }
        break;
    }
    if (var_r7 != 0) {
        sub_080154E8(var_r10);
    }
    if (arg1 != 0) {
        *(s32 *)0x03003E0C = sub_08015524(sp0);
    }
    if (*(s32 *)0x03003E6C == 0) {
        var_r2 = *(s32 *)0x03003E1C;
        if (var_r2 != NULL) {
            var_r2 = *var_r2 + *(s32 *)0x03000000;
        }
        *(s32 *)0x03003E14 = M2C_FIELD(var_r2, s32 *, 0xE8);
        *(u8 *)0x03003E10 = M2C_FIELD(var_r2, u8 *, 0xD9);
        *(u8 *)0x03003C84 = M2C_FIELD(var_r2, u8 *, 0x2C);
        *(s8 *)0x03003DF8 = (s8) M2C_FIELD(var_r2, s32 *, 0xFC);
    }
    sub_08018F64(7, NULL);
    sub_0801BAA0();
    M2C_FIELD((void *)0x03004AE0, s16 *, 0x10) = 0;
    M2C_FIELD((void *)0x03004AE0, s8 *, 2) = 0x1F;
    M2C_FIELD((void *)0x03004AE0, s8 *, 3) = 0x1F;
    M2C_FIELD((void *)0x03004AE0, u16 *, 0xC) = (u16) (M2C_FIELD((void *)0x03004AE0, u16 *, 0xC) | 0xFFFF);
    M2C_FIELD((void *)0x03004AE0, u16 *, 0xE) = (u16) (0xFFFF | M2C_FIELD((void *)0x03004AE0, u16 *, 0xE));
    M2C_FIELD((void *)0x03004AE0, s16 *, 6) = 9;
    sub_0801CCD6();
    sub_08001E88();
    if (*(s32 *)0x03003E6C != 0) {
        var_r9 = 2;
        *(u8 *)0x03003E10 = 3U;
        *(u8 *)0x03003C84 = 0x64U;
    }
    return var_r9;
}
