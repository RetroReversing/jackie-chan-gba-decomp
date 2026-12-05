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

s32 sub_0801E700(u16);                              /* extern */
s32 sub_08021324(s32, s32);                         /* extern */

void sub_0801E720(void *arg0) {
    s32 i;
    void *sp0;
    s32 sp4;
    u32 sp8;
    s32 spC;
    u32 *sp10;
    s32 sp14;
    s32 *temp_r0_2;
    s32 *temp_r2_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r6;
    s32 var_r1;
    s32 var_r1_3;
    s32 var_r5;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;
    u16 temp_r3;
    u16 var_r2;
    u32 *var_r2_2;
    u32 *var_r3;
    u32 temp_r0;
    u32 temp_r0_4;
    u32 temp_r1;
    u32 temp_r2_3;
    u32 var_r4 = 0;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r4_4;
    u32 var_r4_5;
    u8 var_r0;
    u8 var_r8;
    void *temp_r2;
    void *temp_r2_4;
    void *var_r1_2;
    void *var_r1_4;
    u32 *temp;

    sp0 = arg0;
    var_r7 = 0;
    sp8 = 0;
    temp = M2C_FIELD(sp0, u32 **, 0x30);
    if (temp == NULL) {
        M2C_FIELD(sp0, u32 **, 0x30) = (u32 *)0x08377DE4;
    }
    if (M2C_FIELD(sp0, u16 *, 8) == 0xFFFF) {
        var_r2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(sp0, u32 **, 0x30), M2C_UNK **, 8), M2C_UNK **, 0x18), u16 *, 0x18);
    } else {
        var_r2 = M2C_FIELD(sp0, u16 *, 8);
    }
    if (M2C_FIELD(sp0, u16 *, 0xE) == 0xFFFF) {
        var_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(sp0, u32 **, 0x30), M2C_UNK **, 8), M2C_UNK **, 0x18), u8 *, 0x1A);
    } else {
        var_r0 = (u8) M2C_FIELD(sp0, u16 *, 0xE);
    }
    var_r8 = var_r0;
    if (M2C_FIELD(sp0, s32 *, 0x2C) == 0) {
        var_r8 = 0;
        M2C_FIELD(sp0, u16 *, 0xE) = 0U;
    }
    sp4 = *(s32 *)(0x083C0848 + (sub_0801E700(var_r2) * 8));
    temp_r3 = M2C_FIELD(sp0, u16 *, 0xC);
    if (4 & temp_r3) {
        var_r7 = 0xF0;
    }
    var_r2_2 = M2C_FIELD(sp0, u32 **, 0x30);
    temp_r1 = *var_r2_2;
    var_r7_2 = (0x18C + ((temp_r1 + var_r8) * 4) + 8) + (var_r7);
    sp10 = var_r2_2;
    M2C_FIELD(&sp0, u16 *, 0x18) = temp_r3;
    sp14 = sp4 << 5;
    if (temp_r1 > 0U) {
        do {
            temp_r2 = M2C_FIELD(&var_r2_2[var_r4], M2C_UNK **, 4);
            if (var_r4 != 2) {
                var_r7_2 = var_r7_2 + 0xC + M2C_FIELD(temp_r2, s32 *, 0x14) + (M2C_FIELD(temp_r2, s32 *, 0xC) * 4);
                if (var_r4 == 0) {
                    var_r7_2 += var_r8 * 4;
                }
            }
            var_r4 += 1;
            var_r2_2 = sp10;
        } while (var_r4 < (u32) M2C_FIELD(var_r2_2, u32 *, 0));
    }
    if (!(0x10 & M2C_FIELD(&sp0, u16 *, 0x18))) {
        temp_r2_2 = M2C_FIELD(sp10, s32 **, 0xC);
        if (temp_r2_2 != NULL) {
            spC = 0;
            var_r5 = 0;
            temp_r6 = *temp_r2_2;
            if (temp_r6 > 0) {
                do {
                    var_r3 = M2C_FIELD(((var_r5 * 4) + temp_r2_2), u32 **, 4);
                    temp_r2_3 = *var_r3;
                    i = (temp_r2_3 + var_r8); var_r1 = i * 4;
                    i = 0;
                    if (temp_r2_3 > 0U) {
                        do {
                            temp_r2_4 = M2C_FIELD(var_r3, M2C_UNK **, 4);
                            if (i != 2) {
                                var_r1 = var_r1 + 0xC + M2C_FIELD(temp_r2_4, s32 *, 0x14) + (M2C_FIELD(temp_r2_4, s32 *, 0xC) * 4);
                                if (i == 0) {
                                    var_r1 += var_r8 * 4;
                                }
                            }
                            var_r3 += 4;
                            i += 1;
                        } while (i < temp_r2_3);
                    }
                    if (var_r1 > spC) {
                        spC = var_r1;
                    }
                    var_r5 += 1;
                } while (var_r5 < temp_r6);
            }
            var_r7_2 += spC;
        }
    }
    i = 0;
    if ((u32) var_r8 > 0U) {
        do {
            var_r7_2 += 0x58;
            i += 1;
        } while (i < (u32) var_r8);
    }
    var_r4_4 = 0;
    { u32 *__fence_sp10; do { __fence_sp10 = sp10; } while (0); var_r1_2 = M2C_FIELD(M2C_FIELD(__fence_sp10, M2C_UNK **, 4), M2C_UNK **, 0x18); }
    do {
        temp_r0 = M2C_FIELD(var_r1_2, u32 *, 4);
        if (temp_r0 > sp8) {
            sp8 = temp_r0;
        }
        var_r1_2 += 8;
        var_r4_4 += 1;
    } while (var_r4_4 <= 2U);
    if (!(0x10 & M2C_FIELD(&sp0, u16 *, 0x18))) {
        temp_r0_2 = M2C_FIELD(sp10, s32 **, 0xC);
        if (temp_r0_2 != NULL) {
            var_r1_3 = 0;
            temp_r0_3 = *temp_r0_2;
            if (temp_r0_3 > 0) {
                do {
                    var_r4_5 = 0;
                    var_r1_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(((var_r1_3 * 4) + temp_r0_2), M2C_UNK **, 4), M2C_UNK **, 4), M2C_UNK **, 0x18);
loop_42:
                    temp_r0_4 = M2C_FIELD(var_r1_4, u32 *, 4);
                    if (temp_r0_4 > sp8) {
                        sp8 = temp_r0_4;
                    }
                    var_r1_4 += 8;
                    var_r4_5 += 1;
                    if (var_r4_5 <= 2U) {
                        goto loop_42;
                    }
                    var_r1_3 += 1;
                } while (var_r1_3 < temp_r0_3);
            }
        }
    }
    if (sp8 != 0) {
        var_r7_2 = var_r7_2 + (sub_08021324(sp8 * sp4, 0x3E8) * 2) + 0x18;
    }
    if ((M2C_FIELD(M2C_FIELD(M2C_FIELD(sp10, M2C_UNK **, 8), M2C_UNK **, 0x18), u8 *, 0x1B) != 0) || (0x20 & M2C_FIELD(&sp0, u16 *, 0x18))) {
        var_r7_3 = var_r7_2 + 0x130;
    } else {
        var_r7_3 = var_r7_2 + 0xDC;
    }
    temp_r0_5 = sub_08021324((((sp14 - sp4) * 4) + sp4) * 8, 0xE94F) * 2;
    M2C_FIELD(sp0, s32 *, 4) = (s32) (var_r7_3 + temp_r0_5 + temp_r0_5 + 0x20);
}
