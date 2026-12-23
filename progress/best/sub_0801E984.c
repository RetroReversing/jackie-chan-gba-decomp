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

s32 sub_08021324(s32, s32);                         /* extern */

s32 sub_0801E984(u32 *arg0, s32 arg1, s32 arg2, void **arg3, f32 unused_parameter, u32 *arg4) {
int __repair_constant = 4;

    u32 *sp0;
    s32 sp4;
    s32 sp8;
    void **spC;
    s32 sp14;
    u32 sp18;
    s32 sp20;
    void **sp24;
    s32 *temp_r1_2;
    s32 temp_r0;
    s32 temp_r3;
    
    s32 temp_r4;
    s32 temp_r7_2;
    s32 var_r0;
    s32 var_r4_2;
    s32 var_r6;
    s32 var_r6_2;
    u32 *var_r10;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 temp_r3_2;
    u32 temp_r7;
    u32 var_r2;
    u32 var_r2_2;
    u32 var_r9;
    void **temp_r2_4;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r0_8;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r7_3;
    void *var_r0_2;
    void *var_r4;
    u32 temp;
    u32 temp2;

    sp0 = arg0;
    sp4 = arg1;
    sp8 = arg2;
    spC = arg3;
    temp2 = *arg0;
    temp = temp2;
    var_r9 = temp;
    if ((arg1 != 0) && (M2C_FIELD(*(void **)0x03005474, s32 *, 0x10) == 0)) {
        var_r9 += arg2;
    }
    var_r6 = 0;
    if (var_r9 > 0U) {
      s32 sp10;
      void *sp1C;
        temp_r1 = M2C_FIELD(sp0, u32 *, 0);
        sp10 = (s32) temp_r1;
        sp20 = 0;
        sp24 = sp4 - (temp_r1 * 4);
        var_r10 = sp0;
loop_5:
        temp_r5 = *spC;
        sp1C = temp_r5;
        if (var_r6 < sp10) {
            var_r4 = M2C_FIELD(var_r10, M2C_UNK **, 4);
        } else {
            var_r4 = *sp24;
        }
        if (var_r6 != 2) {
            var_r0 = M2C_FIELD(var_r4, s32 *, 0xC);
            if (var_r6 == 0) {
                var_r0 += sp8;
            }
            temp_r0 = var_r0 * 4;
            temp_r3 = M2C_FIELD(var_r4, s32 *, 0x14);
            temp_r0_2 = (0xC + temp_r3) + (temp_r0);
            temp_r7 = *arg4;
            if (temp_r7 < temp_r0_2) {
                return 1;
            }
            temp_r2 = *(s32 *)0x03005474;
            *(u8 *)(s32 *)(sp20 + *(u8 *)(temp_r2 + 8 + (M2C_FIELD(temp_r2, s32 *, 0x10) * 4))) = temp_r5;
            M2C_FIELD(temp_r5, M2C_UNK **, 0) = var_r4;
            do { M2C_FIELD(temp_r5, M2C_UNK **, 4) = (void *) M2C_FIELD(temp_r2, M2C_UNK **, 0x14); } while (0);
            temp_r0_3 = sp1C + (temp_r3 + 0xC);
            M2C_FIELD(temp_r5, M2C_UNK **, 8) = temp_r0_3;
            *spC = temp_r0_3 + temp_r0;
            *arg4 = temp_r7 - temp_r0_2;
            goto block_14;
        }
block_14:
        sp24 += 1;
        sp20 += __repair_constant;
        var_r10 += __repair_constant;
        var_r6 += 1;
        if ((u32) var_r6 >= var_r9) {
            goto block_15;
        }
        goto loop_5;
    }
block_15:
    var_r6_2 = 0;
    if (var_r9 > 0U) {
        sp14 = (s32) M2C_FIELD(sp0, u32 *, 0);
        do { { do {
            temp_r0_4 = *(s32 *)0x03005474;
            if (var_r6_2 < sp14) {
                var_r0_2 = M2C_FIELD(&sp0[var_r6_2], M2C_UNK **, 4);
            } else {
                var_r0_2 = *(s32 *)(((var_r6_2 - sp14) * 4) + sp4);
            }
            sp18 = var_r6_2 + 1;
            if (var_r6_2 != 2) {
                var_r2 = 0;
                temp_r3_2 = M2C_FIELD(var_r0_2, u32 *, 0xC);
                if (temp_r3_2 > 0U) {
                    temp_r3 = M2C_FIELD(var_r0_2, s32 *, 0x10);
                    {
                    s32 loopConst = 0x10;
                    do {
                        if (*(s32 *)((var_r2 * 4) + temp_r3) != 0) {
                            var_r2_2 = 0;
                            if (var_r9 > 0U) {
loop_26:
                                temp_r0_6 = *(s32 *)0x03005474;
                                temp_r1_2 = *(u8 *)(s32 *)((var_r2_2 * 4) + *(u8 *)(temp_r0_6 + 8 + (M2C_FIELD(temp_r0_6, s32 *, loopConst) * 4)));
                                if (*temp_r1_2 == *(s32 *)((var_r2 * 4) + temp_r3)) {
                                    *(u8 *)(s32 *)((var_r2 * 4) + M2C_FIELD(*(u8 *)(s32 *)((var_r6_2 * 4) + *(u8 *)(temp_r0_4 + 8 + (M2C_FIELD(temp_r0_4, s32 *, loopConst) * 4))), s32 *, 8)) = temp_r1_2;
                                } else {
                                    var_r2_2 += 1;
                                    if (var_r2_2 < var_r9) {
                                        goto loop_26;
                                    }
                                }
                            }
                        }
                        var_r2 += 1;
                    } while (var_r2 < temp_r3_2);
                    }
                }
            }
            var_r6_2 = (s32) sp18;
        } while (0); } } while ((u32) var_r6_2 < var_r9);
    }
    if (M2C_FIELD(*(s32 *)0x03005474, s32 *, 0x10) == 1) {
        if (sp4 != 0) {
            
            var_r4_2 = M2C_FIELD(sp0, u32 *, 0) * 4;
for (var_r6_2 = 0; var_r6_2 < sp8; var_r6_2 += 1) {

                    temp_r2_2 = *(s32 *)0x03005474;
                    temp_r1_3 = *M2C_FIELD(temp_r2_2, void ***, 8);
                    *(u8 *)(s32 *)(var_r4_2 + *(u8 *)(temp_r2_2 + 8 + (M2C_FIELD(temp_r2_2, s32 *, 0x10) * 4))) = *(s32 *)(((M2C_FIELD(M2C_FIELD(temp_r1_3, M2C_UNK **, 0), s32 *, 0xC) + var_r6_2) * 4) + M2C_FIELD(temp_r1_3, s32 *, 8));
                    var_r4_2 += __repair_constant;
}
            goto block_36;
        }
    } else {
block_36:
        if (sp4 != 0) {
            var_r6_2 = 0;
            if (var_r6_2 < sp8) {
                do {
                    temp_r1_4 = *(s32 *)0x03005474;
                    temp_r2_3 = *(u8 *)(temp_r1_4 + 8 + (M2C_FIELD(temp_r1_4, s32 *, 0x10) * 4));
                    sp4 = (M2C_FIELD(sp0, u32 *, 0) + var_r6_2) * 4;
                    *M2C_FIELD(*(s32 *)(sp4 + temp_r2_3), s32 **, 8) = M2C_FIELD(temp_r2_3, s32 *, 4);
                    temp_r0_7 = *(s32 *)0x03005474;
                    temp_r2_4 = *(u8 *)(temp_r0_7 + 8 + (M2C_FIELD(temp_r0_7, s32 *, 0x10) * 4));
                    temp_r1_5 = *temp_r2_4;
                    *(s32 *)(((M2C_FIELD(M2C_FIELD(temp_r1_5, M2C_UNK **, 0), s32 *, 0xC) + var_r6_2) * 4) + M2C_FIELD(temp_r1_5, s32 *, 8)) = *(s32 *)(sp4 + temp_r2_4);
                    var_r6_2 += 1;
                } while (var_r6_2 < sp8);
            }
        }
    }
    if (M2C_FIELD(*(s32 *)0x03005474, s32 *, 0x24) != 0) {
        var_r6_2 = 0;
        temp_r7_3 = M2C_FIELD(sp0, M2C_UNK **, 4);
        do {
            temp_r0_8 = *(s32 *)0x03005474;
            temp_r4 = var_r6_2 * 8;
            temp_r5_2 = temp_r4 + M2C_FIELD(temp_r0_8, s32 *, 0x24);
            M2C_FIELD(temp_r5_2, s32 *, 0) = (s32) (sub_08021324(M2C_FIELD((temp_r4 + M2C_FIELD(temp_r7_3, s32 *, 0x18)), s32 *, 4) * M2C_FIELD(M2C_FIELD(temp_r0_8, M2C_UNK **, 0x14), u16 *, 2), 0x3E8) * 2);
            M2C_FIELD(temp_r5_2, s32 *, 4) = (s32) M2C_FIELD((temp_r4 + M2C_FIELD(temp_r7_3, s32 *, 0x18)), s32 *, 8);
            var_r6_2 += 1;
        } while (var_r6_2 <= 2);
    }
    return 1;
}
