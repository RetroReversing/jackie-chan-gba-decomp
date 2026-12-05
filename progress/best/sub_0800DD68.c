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

s32 sub_08001088(s32, s32, s32, s32, s32, s32); /* extern */
s32 sub_080043F0(s32);                          /* extern */
s32 sub_0800446C();                             /* extern */
u16 *sub_08004550(s32, u8, u8);                     /* extern */
s32 sub_080048A4(s32);                          /* extern */
s32 sub_08004980();                             /* extern */
s32 sub_08018F64(s32, s32);                     /* extern */
s32 sub_08018F94(s32);                          /* extern */
s32 sub_0801BBBA(s32);                          /* extern */
s32 sub_0801BE90(s32, s32);                     /* extern */
s32 sub_0801CCBC(s32);                          /* extern */
s32 sub_0801CCD6(s32);                      /* extern */
u8 sub_08020E0C(s32, s32);                          /* extern */

s32 sub_0800DD68(void) {
    s32 lit0_;
    s32 carry;
    s32 carry_1;
    s32 sp8[3];
    s32 temp_r0_3;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r2_4;
    s8 var_r0_3;
    s8 var_r0_4;
    s8 var_r0_6;
    u16 *temp_r0;
    u16 *var_r0_7;
    u16 *var_r1;
    u16 *var_r1_2;
    u16 *var_r1_4;
    u16 *var_r2;
    u16 *var_r2_2;
    u16 *var_r2_3;
    u16 temp_r1_3;
    u16 temp_r3;
    u16 temp_r4;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r0_5;
    u8 var_r4;
    u8 var_r4_2;
    u8 var_r6;
    u8 var_r7;
    u8 var_r7_2;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r1_7;
    void *var_r1_3;
    s32 temp;
    s32 temp2;

    sp8[2] = 1;
    var_r4 = 0;
    *(s8 *)0x03003E10 = 3;
    *(s8 *)0x03003C84 = 0x64;
    *(s32 *)0x03004FCC = 0;
    carry_1 = (void *)0x03004AE0;
    sp8[0] = 0;
    (*(s32 **)((s8 *)((void *)0x040000D4) + 0)) = sp8;
    temp2 = (s32) (*(s32 *)((s8 *)carry_1 + 0x1C));
    carry = temp2;
    temp = carry;
    (*(s32 *)((s8 *)((void *)0x040000D4) + 4)) = temp;
    (*(s32 *)((s8 *)((void *)0x040000D4) + 8)) = (s32) (((*(u8 *)((s8 *)((void *)0x03004AE0) + 0)) * 2) | 0x85000000);
    lit0_ = 0xFFFFU;
    (*(u16 *)((s8 *)((void *)0x03004AE0) + 8)) = lit0_;
    *(s16 *)0x04000008 = 0x1D00;
    *(s16 *)0x04000000 = 0x1140;
    *(s16 *)0x04000008 = 0x1D00;
    (*(s16 *)((s8 *)((void *)0x04000010) + 0)) = 0;
    (*(s16 *)((s8 *)((void *)0x04000010) + 2)) = 0;
    sub_08001088(0x16, 0, 8, 0, 0, (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x2C)));
    var_r7 = 0x10;
    var_r6 = 0x1E;
    do {
      s32 var_r4_x4 = var_r4 * 4;
        if (var_r4 == 7) {
            var_r7 = 0x10;
            var_r6 += 0x78;
        }
        if (var_r4 == 0xF) {
            var_r6 = 0x1E;
        }
        temp_r0 = sub_08004550(6, var_r6, var_r7);
        *(s32 *)(0x03005330 + (var_r4_x4)) = temp_r0;
        var_r7 += 0x10;
        var_r2 = temp_r0;
        if (var_r2 != NULL) {
            var_r2 = *var_r2 + *(s32 *)0x03000000;
        }
        if (var_r4 == 0xE) {
            var_r0 = 0x1C;
        } else {
            var_r0 = *(s32 *)(0x08022B48 + var_r4);
        }
        (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r2 + 0x18)) + 8)) = var_r0;
        (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r2 + 0x18)) + 0xB)) = (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r2 + 0x18)) + 9)) = 0;
        (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r2 + 0x18)) + 0xC)) = (u8) (0xF7 & (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r2 + 0x18)) + 0xC)));
        temp_r0_2 = (*(s32 **)((s8 *)var_r2 + 0x18));
        (*(u8 *)((s8 *)temp_r0_2 + 0xC)) = (u8) (0x20 | (*(u8 *)((s8 *)temp_r0_2 + 0xC)));
        var_r4 += 1;
    } while ((u32) var_r4 <= 0xEU);
    sp8[1] = 0;
    var_r7_2 = 0;
    var_r1 = (*(u16 **)((s8 *)((void *)0x03005330) + 0));
    if (var_r1 != NULL) {
        var_r1 = *var_r1 + *(s32 *)0x03000000;
    }
    temp_r1 = (*(s32 **)((s8 *)var_r1 + 0x18));
    (*(u8 *)((s8 *)temp_r1 + 8)) = (u8) (*(u8 *)((s8 *)((void *)0x08022B48) + 0xE));
    (*(s8 *)((s8 *)temp_r1 + 9)) = 0;
    ((struct { u8 v_; } *) &(*(s8 *)((s8 *)temp_r1 + 0xB)))->v_ = 0;
    ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &(*(u8 *)((s8 *)temp_r1 + 0xC)))->f_ = 0;
    sub_0801BBBA(0x03004B20);
    sub_0801BE90(0x03004B20, 0);
    sub_0801CCBC(0x03004AE0);
    temp_r1_2 = (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x30));
    temp_r0_3 = (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x2C));
    if (temp_r0_3 != 0) {
        (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x14)) = temp_r0_3;
        (*(u16 *)((s8 *)((void *)0x03004AE0) + 0xC)) = 0xFFFFU;
    }
    if (temp_r1_2 != 0) {
        (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x18)) = temp_r1_2;
        (*(u16 *)((s8 *)((void *)0x03004AE0) + 0xE)) = 0xFFFFU;
    }
    (*(s8 *)((s8 *)((void *)0x03004AE0) + 2)) = 0x1F;
    (*(s8 *)((s8 *)((void *)0x03004AE0) + 3)) = 0x1F;
    (*(s16 *)((s8 *)((void *)0x03004AE0) + 6)) = 1;
    sub_0801CCD6(0x03004AE0);
    do {
        sub_080048A4(1);
        sub_08004980();
        sub_0800446C();
        sub_0801BE90(0x03004B20, 0);
        temp_r1_3 = *(u16 *)0x03004FD0;
        temp_r3 = 0x80 & temp_r1_3;
        if (temp_r3 != 0) {
            var_r1_2 = *(s32 *)(0x03005330 + (var_r7_2 * 4));
            if (var_r1_2 != NULL) {
                var_r1_2 = *var_r1_2 + *(s32 *)0x03000000;
            }
            if (var_r7_2 == 0xE) {
                temp_r2 = *(s32 *)0x03004FCC;
                if (temp_r2 != 0) {
                    var_r0_2 = 0x1E;
                    goto block_26;
                }
                temp_r1_4 = (*(s32 **)((s8 *)var_r1_2 + 0x18));
                (*(s8 *)((s8 *)temp_r1_4 + 8)) = 0x1C;
                (*(s8 *)((s8 *)temp_r1_4 + 9)) = (s8) temp_r2;
                (*(s8 *)((s8 *)temp_r1_4 + 0xB)) = (s8) temp_r2;
                var_r0_3 = 0xF7 & (*(u8 *)((s8 *)temp_r1_4 + 0xC));
            } else {
                var_r0_2 = *(s32 *)(0x08022B48 + var_r7_2);
block_26:
                (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r1_2 + 0x18)) + 8)) = var_r0_2;
                (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r1_2 + 0x18)) + 9)) = 0;
                (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r1_2 + 0x18)) + 0xB)) = 0;
                var_r0_3 = 0xF7 & (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r1_2 + 0x18)) + 0xC));
            }
            (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r1_2 + 0x18)) + 0xC)) = var_r0_3;
            do {
                var_r7_2 = sub_08020E0C(var_r7_2 + 1, 0xF);
            } while (*(s32 *)(0x08022B64 + var_r7_2) == 0);
            var_r2_2 = *(s32 *)(0x03005330 + (var_r7_2 * 4));
            if (var_r2_2 != NULL) {
                var_r2_2 = *var_r2_2 + *(s32 *)0x03000000;
            }
            if (var_r7_2 == 0xE) {
                temp_r3_2 = *(s32 *)0x03004FCC;
                if (temp_r3_2 != 0) {
                    var_r1_3 = (*(s32 **)((s8 *)var_r2_2 + 0x18));
                    (*(u8 *)((s8 *)var_r1_3 + 8)) = 0x1FU;
                    (*(s8 *)((s8 *)var_r1_3 + 9)) = 0;
                    (*(s8 *)((s8 *)var_r1_3 + 0xB)) = 0;
                    var_r0_4 = 0xF7 & (*(u8 *)((s8 *)var_r1_3 + 0xC));
                } else {
                    var_r1_3 = (*(s32 **)((s8 *)var_r2_2 + 0x18));
                    (*(u8 *)((s8 *)var_r1_3 + 8)) = 0x1DU;
                    (*(s8 *)((s8 *)var_r1_3 + 9)) = (s8) temp_r3_2;
                    (*(s8 *)((s8 *)var_r1_3 + 0xB)) = (s8) temp_r3_2;
                    goto block_57;
                }
            } else {
                var_r1_3 = (*(s32 **)((s8 *)var_r2_2 + 0x18));
                (*(u8 *)((s8 *)var_r1_3 + 8)) = (u8) *(s32 *)(0x08022B48 + (s32) (var_r7_2 + 0xE));
                (*(s8 *)((s8 *)var_r1_3 + 9)) = 0;
                (*(s8 *)((s8 *)var_r1_3 + 0xB)) = 0;
                var_r0_4 = 0xF7 & (*(u8 *)((s8 *)var_r1_3 + 0xC));
            }
            (*(s8 *)((s8 *)var_r1_3 + 0xC)) = var_r0_4;
            sub_08018F94(0x32);
        } else {
            temp_r4 = 0x40 & temp_r1_3;
            if (temp_r4 != 0) {
                var_r1_4 = *(s32 *)(0x03005330 + (var_r7_2 * 4));
                if (var_r1_4 != NULL) {
                    var_r1_4 = *var_r1_4 + *(s32 *)0x03000000;
                }
                if (var_r7_2 == 0xE) {
                    if (*(s32 *)0x03004FCC != 0) {
                        var_r0_5 = 0x1E;
                        goto block_44;
                    }
                    temp_r1_5 = (*(s32 **)((s8 *)var_r1_4 + 0x18));
                    (*(s8 *)((s8 *)temp_r1_5 + 8)) = 0x1C;
                    (*(s8 *)((s8 *)temp_r1_5 + 9)) = (s8) temp_r3;
                    (*(s8 *)((s8 *)temp_r1_5 + 0xB)) = (s8) temp_r3;
                    var_r0_6 = 0xF7 & (*(u8 *)((s8 *)temp_r1_5 + 0xC));
                } else {
                    var_r0_5 = *(s32 *)(0x08022B48 + var_r7_2);
block_44:
                    (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r1_4 + 0x18)) + 8)) = var_r0_5;
                    (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r1_4 + 0x18)) + 9)) = (s8) temp_r3;
                    (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r1_4 + 0x18)) + 0xB)) = (s8) temp_r3;
                    var_r0_6 = 0xF7 & (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r1_4 + 0x18)) + 0xC));
                }
                (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r1_4 + 0x18)) + 0xC)) = var_r0_6;
                do {
                    if (var_r7_2 != 0) {
                        var_r7_2 -= 1;
                    } else {
                        var_r7_2 = 0xE;
                    }
                } while (*(s32 *)(0x08022B64 + var_r7_2) == 0);
                var_r2_3 = *(s32 *)(0x03005330 + (var_r7_2 * 4));
                if (var_r2_3 != NULL) {
                    var_r2_3 = *var_r2_3 + *(s32 *)0x03000000;
                }
                if (var_r7_2 == 0xE) {
                    temp_r3_3 = *(s32 *)0x03004FCC;
                    if (temp_r3_3 != 0) {
                        var_r1_3 = (*(s32 **)((s8 *)var_r2_3 + 0x18));
                        (*(u8 *)((s8 *)var_r1_3 + 8)) = 0x1FU;
                        (*(s8 *)((s8 *)var_r1_3 + 9)) = 0;
                        (*(s8 *)((s8 *)var_r1_3 + 0xB)) = 0;
                        var_r0_4 = 0xF7 & (*(u8 *)((s8 *)var_r1_3 + 0xC));
                    } else {
                        var_r1_3 = (*(s32 **)((s8 *)var_r2_3 + 0x18));
                        (*(u8 *)((s8 *)var_r1_3 + 8)) = 0x1DU;
                        (*(s8 *)((s8 *)var_r1_3 + 9)) = (s8) temp_r3_3;
                        (*(s8 *)((s8 *)var_r1_3 + 0xB)) = (s8) temp_r3_3;
                        var_r0_4 = 0xF7 & (*(u8 *)((s8 *)var_r1_3 + 0xC));
                    }
                } else {
                    var_r1_3 = (*(s32 **)((s8 *)var_r2_3 + 0x18));
                    (*(u8 *)((s8 *)var_r1_3 + 8)) = (u8) *(s32 *)(0x08022B48 + (s32) (var_r7_2 + 0xE));
                    (*(s8 *)((s8 *)var_r1_3 + 9)) = 0;
                    (*(s8 *)((s8 *)var_r1_3 + 0xB)) = 0;
block_57:
                    var_r0_4 = 0xF7 & (*(u8 *)((s8 *)var_r1_3 + 0xC));
                }
                (*(s8 *)((s8 *)var_r1_3 + 0xC)) = var_r0_4;
                sub_08018F94(0x32);
            } else if (1 & temp_r1_3) {
                if (var_r7_2 == 0xE) {
                    var_r0_7 = (*(u16 **)((s8 *)((void *)0x03005330) + 0x38));
                    if (var_r0_7 != NULL) {
                        var_r0_7 = *var_r0_7 + *(s32 *)0x03000000;
                    }
                    var_r2_4 = 0;
                    if (*(s32 *)0x03004FCC == 0) {
                        var_r2_4 = 1;
                    }
                    *(s32 *)0x03004FCC = var_r2_4;
                    if (var_r2_4 != 0) {
                        temp_r1_6 = (*(s32 **)((s8 *)var_r0_7 + 0x18));
                        (*(s8 *)((s8 *)temp_r1_6 + 8)) = 0x1F;
                        (*(s8 *)((s8 *)temp_r1_6 + 9)) = (s8) temp_r4;
                        (*(s8 *)((s8 *)temp_r1_6 + 0xB)) = (s8) temp_r4;
                        (*(u8 *)((s8 *)temp_r1_6 + 0xC)) = (u8) (0xF7 & (*(u8 *)((s8 *)temp_r1_6 + 0xC)));
                    } else {
                        temp_r1_7 = (*(s32 **)((s8 *)var_r0_7 + 0x18));
                        (*(s8 *)((s8 *)temp_r1_7 + 8)) = 0x1D;
                        (*(s8 *)((s8 *)temp_r1_7 + 9)) = (s8) var_r2_4;
                        (*(s8 *)((s8 *)temp_r1_7 + 0xB)) = (s8) var_r2_4;
                        (*(u8 *)((s8 *)temp_r1_7 + 0xC)) = (u8) (0xF7 & (*(u8 *)((s8 *)temp_r1_7 + 0xC)));
                    }
                } else {
                    sp8[1] = -1;
                    sp8[2] = 2;
                    *(s32 *)0x03003E84 = 0;
                    sub_08018F94(0x30);
                }
            } else if (2 & temp_r1_3) {
                sp8[1] = -1;
                sp8[2] = 1;
                sub_08018F94(0x31);
            }
        }
    } while (sp8[1] == 0);
    var_r4_2 = 0;
    do {
        sub_080043F0(*(s32 *)(0x03005330 + (var_r4_2 * 4)));
        var_r4_2 += 1;
    } while ((u32) var_r4_2 <= 0xEU);
    sub_0800446C();
    sub_080048A4(1);
    sub_0801BE90(0x03004B20, 0);
    if (sp8[2] == 2) {
        sub_08018F64(7, 0);
    }
    (*(s16 *)((s8 *)((void *)0x03004AE0) + 0x10)) = 0;
    (*(s8 *)((s8 *)((void *)0x03004AE0) + 2)) = 0x1F;
    (*(s8 *)((s8 *)((void *)0x03004AE0) + 3)) = 0x1F;
    (*(u16 *)((s8 *)((void *)0x03004AE0) + 0xC)) = (u16) ((*(u16 *)((s8 *)((void *)0x03004AE0) + 0xC)) | 0xFFFF);
    (*(u16 *)((s8 *)((void *)0x03004AE0) + 0xE)) = (u16) ((*(u16 *)((s8 *)((void *)0x03004AE0) + 0xE)) | 0xFFFF);
    (*(s16 *)((s8 *)((void *)0x03004AE0) + 6)) = 9;
    sub_0801CCD6(0x03004AE0);
    (*(s32 **)((s8 *)((void *)0x040000D4) + 0)) = sp8;
    sp8[0] = 0;
    (*(s32 *)((s8 *)((void *)0x040000D4) + 4)) = (s32) (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x1C));
    (*(s32 *)((s8 *)((void *)0x040000D4) + 8)) = (s32) (((*(u8 *)((s8 *)((void *)0x03004AE0) + 0)) * 2) | 0x85000000);
    (*(u16 *)((s8 *)((void *)0x03004AE0) + 8)) = (u16) (0xFFFF | (*(u16 *)((s8 *)((void *)0x03004AE0) + 8)));
    *(s8 *)0x03003E80 = *(s32 *)(0x08022B64 + var_r7_2) - 1;
    return sp8[2];
}
