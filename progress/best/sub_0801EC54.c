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

M2C_UNK sub_0801E6B8(void *, u32);                  /* extern */
s32 sub_0801E700(void *, u16);                              /* extern */
s32 sub_0801E984(void *, s32, u16, M2C_UNK **, u32 *); /* extern */
M2C_UNK sub_0801EBF8();                             /* extern */
M2C_UNK sub_08020D3C(s32 **, s32);                  /* extern */
s16 sub_08020D74(s32, s32);                         /* extern */
s32 sub_08021324(s32, s32);                         /* extern */

extern s32 D_03005474;

typedef struct { unsigned char pad_0[4]; unsigned int field_4; unsigned short field_8; unsigned char pad_A[2]; unsigned short field_C; unsigned short field_E; unsigned short field_10; unsigned char pad_12[26]; int field_2C; } __repair_record_arg0;
s32 sub_0801EC54(void *arg0) {
    M2C_UNK * __repair_hoisted;

    u32 lit_3005474;
    void *sp4;                                      /* compiler-managed */
    u32 sp8;
    s32 **temp_r0_12;
    s32 *temp_r0_6;
    
    s32 *var_r5;
    s32 *var_r5_2;
    s32 *var_r5_3;
    s32 temp_r0_10;
    s32 temp_r0_3;
    s32 temp_r0_9;
    s32 temp_r1_10;
    s32 temp_r1_11;
    s32 temp_r1_12;
    s32 temp_r1_13;
    s32 temp_r1_14;
    s32 temp_r1_18;
    s32 temp_r1_2;
    s32 temp_r1_7;
    s32 temp_r2_7;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r1_2;
    s32 var_r2_3;
    s32 var_r2_4;
    s32 var_r2_5;
    s32 var_r3_2;
    s32 var_r4;
    s32 var_r4_2;
    u16 temp_r1_15;
    u16 temp_r1_17;
    u16 var_r1_4;
    u32 temp_r0_11;
    u32 temp_r0_2;
    u32 temp_r0_5;
    u32 temp_r0_8;
    u32 temp_r2;
    u32 temp_r2_5;
    u32 temp_r2_6;
    u32 temp_r3_3;
    u32 temp_r3_5;
    u32 temp_r4_4;
    u32 var_r2;
    u32 var_r2_2;
    u32 var_r8;
    void *temp_r0;
    void *temp_r0_13;
    void *temp_r0_4;
    void *temp_r1;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r1_8;
    void *temp_r1_9;
    void *temp_r2_10;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_8;
    void *temp_r2_9;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_4;
    void *temp_r3_6;
    void *temp_r4_3;
    void *temp_r5;
    void *var_r1;
    void *var_r1_3;

    var_r8 = 0;
    do { temp_r1 = M2C_FIELD(arg0, M2C_UNK **, 0); } while (0);
    sp4 = temp_r1;
    temp_r2 = ((__repair_record_arg0*)arg0)->field_4;
    sp8 = temp_r2;
    if (temp_r2 <= 0x18BU) {
        return 0;
    }
    lit_3005474 = 0x3005474;
    *(void **)lit_3005474 = temp_r1;
    sp4 = temp_r1 + 0x18C;
    sp8 = temp_r2 + 0xFFFFFE74;
    if (M2C_FIELD(arg0, M2C_UNK **, 0x30) == NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x30) = (void *)0x08377DE4;
    }
    if (((__repair_record_arg0*)arg0)->field_2C == 0) {
        ((__repair_record_arg0*)arg0)->field_E = 0U;
    }
    __repair_hoisted = M2C_FIELD(arg0, M2C_UNK **, 0x30);
    if (((__repair_record_arg0*)arg0)->field_8 == 0xFFFF) {
        ((__repair_record_arg0*)arg0)->field_8 = (u16) M2C_FIELD(M2C_FIELD(M2C_FIELD(__repair_hoisted, M2C_UNK **, 8), M2C_UNK **, 0x18), u16 *, 0x18);
    }
    if (((__repair_record_arg0*)arg0)->field_E == 0xFFFF) {
        ((__repair_record_arg0*)arg0)->field_E = (u16) M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x30), M2C_UNK **, 8), M2C_UNK **, 0x18), u8 *, 0x1A);
    }
    if (((__repair_record_arg0*)arg0)->field_10 == 0xFFFF) {
        ((__repair_record_arg0*)arg0)->field_10 = 0xFFU;
    }
    temp_r0 = *(void **)lit_3005474;
    M2C_FIELD(temp_r0, s32 *, 0) = 0x47415832;
    M2C_FIELD(temp_r0, M2C_UNK **, 4) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x24) = NULL;
    M2C_FIELD(temp_r0, s8 *, 0x41) = 0;
    var_r4 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x30), s32 *, 0);
    if (((__repair_record_arg0*)arg0)->field_2C != 0) {
        var_r4 += ((__repair_record_arg0*)arg0)->field_E;
    }
    temp_r3 = *(void **)lit_3005474;
    *(u8 *)(temp_r3 + 8 + (M2C_FIELD(temp_r3, s32 *, 0x10) * 4)) = sp4;
    temp_r1_2 = var_r4 * 4;
    temp_r2_2 = sp4 + temp_r1_2;
    sp4 = temp_r2_2 + 8;
    sp8 = (sp8 - temp_r1_2) - 8;
    M2C_FIELD(temp_r3, M2C_UNK **, 0x14) = temp_r2_2;
    temp_r4 = sub_0801E700(arg0, ((__repair_record_arg0*)arg0)->field_8);
    M2C_FIELD(temp_r2_2, s8 *, 0) = 8;
    M2C_FIELD(temp_r2_2, s8 *, 1) = 1;
    temp_r4_2 = temp_r4 * 8;
    M2C_FIELD(temp_r2_2, u16 *, 2) = (u16) *(s32 *)(0x083C0848 + temp_r4_2);
    M2C_FIELD(temp_r2_2, s16 *, 4) = sub_08020D74(M2C_FIELD(temp_r2_2, u16 *, 2) * 0x3E8, 0xE94F);
    temp_r1_3 = *(void **)lit_3005474;
    M2C_FIELD(temp_r1_3, s32 *, 0x34) = (s32) *(s32 *)(0x083C084C + temp_r4_2);
    M2C_FIELD(temp_r1_3, s8 *, 0x40) = 0;
    temp_r1_4 = *(void **)0x083C0844;
    if ((M2C_FIELD(temp_r1_4, u8 *, 2) != 0x58) || (M2C_FIELD(temp_r1_4, u8 *, 1) != 0x41) || (M2C_FIELD(temp_r1_4, u8 *, 0) != 0x47)) {
        temp_r1_5 = D_03005474;
        M2C_FIELD(temp_r1_5, s32 *, 0x34) = (s32) (M2C_FIELD(temp_r1_5, s32 *, 0x34) * 2);
    }
    temp_r1_6 = *(void **)lit_3005474;
    temp_r3_2 = M2C_FIELD(temp_r1_6, M2C_UNK **, 0x14);
    if (sp8 < (u32) ((M2C_FIELD(temp_r3_2, u16 *, 4) + 4) * 2)) {
        return 0;
    }
    M2C_FIELD(temp_r1_6, M2C_UNK **, 0x1C) = sp4;
    temp_r2_3 = sp4 + ((M2C_FIELD(temp_r3_2, u16 *, 4) + 4) * 2);
    sp4 = temp_r2_3;
    temp_r1_7 = (s32)((s32) (temp_r2_3 + 4) & ~3) - (s32)temp_r2_3;
    temp_r2_3 += temp_r1_7;
    sp4 = temp_r2_3;
    temp_r3_3 = (sp8 - ((M2C_FIELD(M2C_FIELD(*(void **)lit_3005474, M2C_UNK **, 0x14), u16 *, 4) + 4) * 2)) - temp_r1_7;
    sp8 = temp_r3_3;
    temp_r1_8 = *(void **)lit_3005474;
    M2C_FIELD(temp_r1_8, s32 *, 0x2C) = 0;
    temp_r4_3 = M2C_FIELD(temp_r1_8, M2C_UNK **, 0x14);
    if (temp_r3_3 < (u32) (M2C_FIELD(temp_r4_3, u16 *, 4) * 2)) {
        return 0;
    }
    M2C_FIELD(temp_r1_8, M2C_UNK **, 0x18) = temp_r2_3;
    sp4 = temp_r2_3 + (M2C_FIELD(temp_r4_3, u16 *, 4) * 2);
    temp_r0_2 = temp_r3_3 - (M2C_FIELD(M2C_FIELD(*(void **)lit_3005474, M2C_UNK **, 0x14), u16 *, 4) * 2);
    sp8 = temp_r0_2;
    temp_r1_9 = *(void **)lit_3005474;
    sub_0801E6B8(M2C_FIELD(temp_r1_9, M2C_UNK **, 0x18), M2C_FIELD(M2C_FIELD(temp_r1_9, M2C_UNK **, 0x14), u16 *, 4) * 2);
    temp_r0_3 = (s32) (sp4 + 4) & ~3;
    temp_r1_10 = (s32)temp_r0_3 - (s32)sp4;
    sp4 = temp_r0_3;
    sp8 = temp_r0_2 - temp_r1_10;
    var_r2 = 0;
    temp_r0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x30);
    var_r1 = M2C_FIELD(M2C_FIELD(temp_r0_4, M2C_UNK **, 4), M2C_UNK **, 0x18);
    do {
        temp_r0_5 = M2C_FIELD(var_r1, u32 *, 4);
        do { do { if (temp_r0_5 > var_r8) {
            var_r8 = temp_r0_5;
        } } while (0); } while (0);
        var_r1 += 8;
        var_r2 += 1;
    } while (var_r2 <= 2U);
    if (!(0x10 & ((__repair_record_arg0*)arg0)->field_C)) {
        temp_r0_6 = M2C_FIELD(temp_r0_4, s32 **, 0xC);
        if (temp_r0_6 != NULL) {
            for (var_r1_2 = 0; var_r1_2 < (*temp_r0_6); var_r1_2++)
            {
                                  var_r2_2 = 0;
                                  var_r1_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(((var_r1_2 * 4) + (s8 *)temp_r0_6), M2C_UNK **, 4), M2C_UNK **, 4), M2C_UNK **, 0x18);
              loop_31:
                                  temp_r0_8 = M2C_FIELD(var_r1_3, u32 *, 4);
                                  if (temp_r0_8 > var_r8) {
                                      var_r8 = temp_r0_8;
                                  }
                                  var_r1_3 += 8;
                                  var_r2_2 += 1;
                                  if (var_r2_2 <= 2U) {
                                      goto loop_31;
                                  }
            }
        }
    }
    if (var_r8 != 0) {
        temp_r1_11 = (s32)((s32)(sp4 + 4) & (s32)~3) - (s32)sp4;
        temp_r3_4 = sp4 + temp_r1_11;
        sp4 = temp_r3_4;
        temp_r2_5 = sp8 - temp_r1_11;
        sp8 = temp_r2_5;
        if (temp_r2_5 <= 0x17U) {
            return 0;
        }
        temp_r5 = D_03005474;
        M2C_FIELD(temp_r5, M2C_UNK **, 0x24) = temp_r3_4;
        temp_r3_4 += 0x18;
        sp4 = temp_r3_4;
        temp_r4_4 = temp_r2_5 - 0x18;
        sp8 = temp_r4_4;
        temp_r3_5 = sub_08021324(var_r8 * M2C_FIELD(temp_r2_2, u16 *, 2), 0x3E8) * 2;
        if (temp_r4_4 < temp_r3_5) {
            return 0;
        }
        M2C_FIELD(temp_r5, M2C_UNK **, 0x20) = temp_r3_4;
        M2C_FIELD(temp_r5, u32 *, 0x28) = temp_r3_5;
        temp_r0_9 = temp_r3_4 + temp_r3_5;
        temp_r1_12 = (temp_r0_9 + 4) & ~3;
        sp4 = temp_r1_12;
        sp8 = (temp_r4_4 - temp_r3_5) - (temp_r1_12 - temp_r0_9);
        sub_0801E6B8(temp_r3_4, temp_r3_5);
        goto block_41;
    }
block_41:
    var_r2_3 = 0;
    var_r5 = (s32 *)0x08020A10;
    do {
        temp_r1_13 = *var_r5;
        var_r5 += 4;
        *(s32 *)(D_03005474 + 0x48 + (var_r2_3 * 4)) = temp_r1_13;
        var_r2_3 += 1;
    } while (var_r2_3 <= 0x14);
    var_r2_4 = 0;
    var_r5_2 = (s32 *)0x08020B2C;
    do {
        temp_r1_14 = *var_r5_2;
        var_r5_2 += 4;
        *(s32 *)(D_03005474 + 0x9C + (var_r2_4 * 4)) = temp_r1_14;
        var_r2_4 += 1;
    } while (var_r2_4 <= 0x37);
    if ((M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x30), M2C_UNK **, 8), M2C_UNK **, 0x18), u8 *, 0x1B) != 0) || (temp_r1_15 = 0x20 & ((__repair_record_arg0*)arg0)->field_C, (temp_r1_15 != 0))) {
        M2C_FIELD(D_03005474, s8 *, 0x42) = 1;
        var_r4_2 = 0x4C;
    } else {
        M2C_FIELD(D_03005474, s8 *, 0x42) = (s8) temp_r1_15;
        var_r4_2 = 0x37;
    }
    temp_r2_6 = var_r4_2 * 4;
    if (sp8 >= temp_r2_6) {
        M2C_FIELD(D_03005474, s32 *, 0x44) = sp4;
        sp4 += temp_r2_6;
        sp8 -= temp_r2_6;
        
        temp_r0_6 = (s32 *)0x08020C08;
for (var_r2_5 = 0; var_r2_5 < var_r4_2; var_r2_5 += 1) {

                var_r4_2 = *temp_r0_6;
                temp_r0_6 += 4;
                *(s32 *)((var_r2_5 * 4) + M2C_FIELD(D_03005474, s32 *, 0x44)) = var_r4_2;
}
        temp_r1_17 = 4 & ((__repair_record_arg0*)arg0)->field_C;
        if (temp_r1_17 != 0) {
            if (sp8 > 0xEFU) {
                M2C_FIELD(D_03005474, M2C_UNK **, 0x17C) = sp4;
                sp4 += 0xF0;
                sp8 -= 0xF0;
                var_r3_2 = 0;
                var_r5_3 = (s32 *)0x08020A64;
                do {
                    temp_r1_18 = *var_r5_3;
                    var_r5_3 += 4;
                    *(s32 *)((var_r3_2 * 4) + M2C_FIELD(D_03005474, M2C_UNK **, 0x17C)) = temp_r1_18;
                    var_r3_2 += 1;
                } while (var_r3_2 <= 0x3B);
                goto block_59;
            }
            return 0;
        }
        M2C_FIELD(D_03005474, M2C_UNK **, 0x17C) = (void *) temp_r1_17;
block_59:
        M2C_FIELD(D_03005474, s32 *, 0x180) = 0;
        if ((sub_0801E984(M2C_FIELD(arg0, M2C_UNK **, 0x30), ((__repair_record_arg0*)arg0)->field_2C, ((__repair_record_arg0*)arg0)->field_E, &sp4, &sp8) << 0x18) == 0) {
            return 0;
        }
        goto repair_exit;
    }
    return 0;
repair_exit:
    temp_r0_10 = (s32) (sp4 + 4) & ~3;
        temp_r2_7 = (s32)temp_r0_10 - (s32)sp4;
        sp4 = temp_r0_10;
        temp_r0_11 = sp8 - temp_r2_7;
        sp8 = temp_r0_11;
        temp_r2_8 = D_03005474;
        temp_r3_6 = temp_r2_8 + 8;
        M2C_FIELD(*(s32 *)*(u8 *)(temp_r3_6 + (M2C_FIELD(temp_r2_8, s32 *, 0x10) * 4)), s32 *, 0x14) = (s32) ((__repair_record_arg0*)arg0)->field_E;
        M2C_FIELD(*(s32 *)*(u8 *)(temp_r3_6 + (M2C_FIELD(temp_r2_8, s32 *, 0x10) * 4)), M2C_UNK **, 0x10) = (void *) M2C_FIELD(temp_r2_8, M2C_UNK **, 0x1C);
        temp_r0_12 = *(s32 *)*(u8 *)(temp_r3_6 + (M2C_FIELD(temp_r2_8, s32 *, 0x10) * 4));
        sub_08020D3C(temp_r0_12, **temp_r0_12);
        temp_r2_9 = D_03005474;
        M2C_FIELD(temp_r2_9, s32 *, 0x184) = temp_r0_10;
        M2C_FIELD(temp_r2_9, u32 *, 0x188) = temp_r0_11;
        sub_0801EBF8();
        temp_r0_13 = D_03005474;
        M2C_FIELD(temp_r0_13, s32 *, 0x30) = 1;
        M2C_FIELD(M2C_FIELD(*(u8 *)(temp_r0_13 + 8 + (M2C_FIELD(temp_r0_13, s32 *, 0x10) * 4)), M2C_UNK **, 4), s8 *, 0x20) = (s8) (((u16) ((__repair_record_arg0*)arg0)->field_C >> 3) & 1);
        M2C_FIELD(M2C_FIELD(D_03005474, M2C_UNK **, 4), s8 *, 0x34) = 0;
        M2C_FIELD(M2C_FIELD(D_03005474, M2C_UNK **, 4), s8 *, 0x35) = 0;
        var_r1_4 = 2 & ((__repair_record_arg0*)arg0)->field_C;
        if (var_r1_4 != 0) {
            temp_r2_10 = D_03005474;
            var_r1_4 = (u16) M2C_FIELD(M2C_FIELD(*(s32 *)*(s32 *)*(u16 *)(temp_r2_10 + 8 + (M2C_FIELD(temp_r2_10, s32 *, 0x10) * 4)), M2C_UNK **, 0x18), s32 *, 4);
            if (var_r1_4 != 0) {
                M2C_FIELD(temp_r2_10, s8 *, 0x40) = 1;
            } else {
                M2C_FIELD(D_03005474, s8 *, 0x40) = (s8) var_r1_4;
            }
        } else {
            M2C_FIELD(D_03005474, s8 *, 0x40) = (s8) var_r1_4;
        }
        return 1;
}
