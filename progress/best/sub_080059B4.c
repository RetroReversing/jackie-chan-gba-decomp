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

s32 romEntryLookup();                              /* extern */

s32 sub_080059B4(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 sp4;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r7;
    s32 var_r1;
    s32 var_r2;
    u8 *var_r3;
    u8 *var_r3_2;
    u8 *var_r3_3;
    u8 *var_r3_4;
    
    s32 temp_r1_11 ;
    u8 temp_r1_12;
    u8 temp_r1_13;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 temp_r1_4;
    u8 temp_r1_5;
    u8 temp_r1_6;
    u8 temp_r1_7;
    u8 temp_r1_8;
    u8 temp_r1_9;
    u8 temp_r6;
    u8 temp_r6_2;
    u8 temp_r6_3;
    u8 temp_r6_4;
    u8 var_r5;
    u8 var_r5_2;
    u8 var_r5_3;
    u8 var_r5_4;

    sp0 = arg1 << 5;
    do { sp0 = sp0 >> 0x10;
    temp_r4 = arg3 << 5;
    temp_r4 = temp_r4 >> 0x10;
    temp_r7 = (s32) (arg2 << 5) >> 0x10;
    temp_r4_2 = 0xFFFFFF00 & arg2;
    temp_r1 = (s32) ((temp_r4_2 + (arg1 & 0xFFFFFF00)) << 8) >> 0x13;
    temp_r4_3 = (s32) ((temp_r4_2 + (arg3 & 0xFFFFFF00)) << 5) >> 0x10;
    sp4 = ((arg0 >> 0xB) * 2) + 2;
    var_r3 = *(s32 *)((romEntryLookup(*(u16 *)0x03003E64)) + sp4) + (romEntryLookup(*(u16 *)0x03003E64)); } while (0);
    var_r5 = *var_r3;
    if (var_r5 != 0xFF) {
        u8 temp;
for (;;)
{
        temp_r1_2 = (u8) (M2C_FIELD(var_r3, u8 *, 1));
        if (1 & temp_r1_2) {
            if ((s32) var_r5 <= temp_r4_3) {
                if (temp_r1_2 & 2) {
                    u8 temp_r6_a1;
                    temp_r6_a1 = M2C_FIELD(var_r3, u8 *, 4);
                    temp_r1_3 = M2C_FIELD(var_r3, u8 *, 2);
                    if ((temp_r1 <= (s32) temp_r6_a1) && ((u32) temp_r7 >= (u32) temp_r1_3) && (sp0 <= (s32) ((temp_r6_a1 - temp_r1_3) - 1)) && (temp_r4 >= (s32) (var_r5 - temp_r1_3)) && ((u32) temp_r7 <= (u32) M2C_FIELD(var_r3, u8 *, 3))) {
                        goto block_86;
                    }
                }
                goto block_19;
            }
            goto block_20;
        }
        if ((s32) var_r5 <= (s32) (temp_r4_3 + 1)) {
            if (temp_r1_2 & 2) {
                temp_r1_4 = M2C_FIELD(var_r3, u8 *, 2);
                temp_r2 = (var_r5 - temp_r1_4) - 1;
                if ((temp_r1 <= (s32) M2C_FIELD(var_r3, u8 *, 4)) && ((u32) temp_r7 >= (u32) temp_r1_4) && (sp0 <= temp_r2) && (temp_r4 >= temp_r2) && ((u32) temp_r7 <= (u32) M2C_FIELD(var_r3, u8 *, 3))) {
                    goto block_86;
                }
            }
block_19:
            var_r3 += 4;
            var_r5 = *var_r3;
            if (var_r5 == 0xFF) {
                goto block_20;
            }
            continue;
        }
break;
}
        goto block_20;
    }
block_20:
    if (*(u16 *)0x03003DF4 == 0) {
        var_r1 = 0;
        goto block_87;
    }
    temp_r0_2 = romEntryLookup();
    var_r3_2 = temp_r0_2 + *(s32 *)(temp_r0_2 + sp4);
    var_r5_2 = *var_r3_2;
    if (var_r5_2 != 0xFF) {
loop_24:
        temp_r1_5 = M2C_FIELD(var_r3_2, u8 *, 1);
        if (1 & temp_r1_5) {
            if ((s32) var_r5_2 <= temp_r4_3) {
                if (temp_r1_5 & 2) {
                    temp_r1_4 = M2C_FIELD(var_r3_2, u8 *, 4);
                    temp_r6 = M2C_FIELD(var_r3_2, u8 *, 2);
                    if ((temp_r1 <= (s32) temp_r1_4) && ((u32) temp_r7 >= (u32) temp_r6) && (sp0 <= (s32) ((temp_r1_4 - temp_r6) - 1)) && (temp_r4 >= (s32) (var_r5_2 - temp_r6)) && ((u32) temp_r7 <= (u32) M2C_FIELD(var_r3_2, u8 *, 3))) {
                        goto block_86;
                    }
                }
                goto block_41;
            }
            goto block_42;
        }
        if ((s32) var_r5_2 <= (s32) (temp_r4_3 + 1)) {
            if (temp_r1_5 & 2) {
                temp_r1_7 = M2C_FIELD(var_r3_2, u8 *, 2);
                temp_r0_2 = (var_r5_2 - temp_r1_7) - 1;
                if ((temp_r1 <= (s32) M2C_FIELD(var_r3_2, u8 *, 4)) && ((u32) temp_r7 >= (u32) temp_r1_7) && (sp0 <= temp_r0_2) && (temp_r4 >= temp_r0_2) && ((u32) temp_r7 <= (u32) M2C_FIELD(var_r3_2, u8 *, 3))) {
                    goto block_86;
                }
            }
block_41:
            var_r3_2 += 4;
            var_r5_2 = *var_r3_2;
            if (var_r5_2 != 0xFF) {
            goto loop_24;
        }
            else {
                goto block_42;
            }}
        goto block_42;
    }
block_42:
    var_r1 = 0;
    if (*(u16 *)0x03003DEC != 0) {
        temp_r0_2 = romEntryLookup();
        var_r3_3 = temp_r0_2 + *(s32 *)(temp_r0_2 + sp4);
        var_r5_3 = *var_r3_3;
        if (var_r5_3 != 0xFF) {
loop_45:
            temp_r1_8 = M2C_FIELD(var_r3_3, u8 *, 1);
            if (1 & temp_r1_8) {
                if ((s32) var_r5_3 > temp_r4_3) {
                    goto block_85;
                }
                if (temp_r1_8 & 2) {
                    temp_r6_3 = M2C_FIELD(var_r3_3, u8 *, 4);
                    temp_r1_9 = M2C_FIELD(var_r3_3, u8 *, 2);
                    if ((temp_r1 <= (s32) temp_r6_3) && ((u32) temp_r7 >= (u32) temp_r1_9) && (sp0 <= (s32) ((temp_r6_3 - temp_r1_9) - 1)) && (temp_r4 >= (s32) (var_r5_3 - temp_r1_9)) && ((u32) temp_r7 <= (u32) M2C_FIELD(var_r3_3, u8 *, 3))) {
                        goto block_86;
                    }
                }
                goto block_62;
            }
            if ((s32) var_r5_3 <= (s32) (temp_r4_3 + 1)) {
                if (!(temp_r1_8 & 2) || (temp_r1_8 = M2C_FIELD(var_r3_3, u8 *, 2), temp_r2_3 = (var_r5_3 - temp_r1_8) - 1, (temp_r1 > (s32) M2C_FIELD(var_r3_3, u8 *, 4))) || ((u32) temp_r7 < (u32) temp_r1_8) || (sp0 > temp_r2_3) || (temp_r4 < temp_r2_3) || ((u32) temp_r7 > (u32) M2C_FIELD(var_r3_3, u8 *, 3))) {
block_62:
                    var_r3_3 += 4;
                    var_r5_3 = *var_r3_3;
                    if (var_r5_3 != 0xFF) {
                    goto loop_45;
                }
                    else {
                        goto block_63;
                    }}
block_86:
                var_r1 = -1;
                goto block_87;
            }
block_85:
            var_r1 = 0;
            goto block_65;
        }
block_63:
        var_r1 = 0;
        goto block_64;
    }
block_64:
    if (0 == 0) {
block_65:
        if (*(u16 *)0x03003E5C != 0) {
            temp_r2_3 = romEntryLookup();
            var_r3_4 = temp_r2_3 + *(s32 *)(temp_r2_3 + sp4);
            var_r5_4 = *var_r3_4;
            if (var_r5_4 != 0xFF) {
                for (;;) {
                    temp_r1_11 = M2C_FIELD(var_r3_4, u8 *, 1);
                    if (1 & temp_r1_11) {
                        if ((s32) var_r5_4 <= temp_r4_3) {
                            if (temp_r1_11 & 2) {
                                temp_r6_4 = M2C_FIELD(var_r3_4, u8 *, 4);
                                temp_r1_12 = M2C_FIELD(var_r3_4, u8 *, 2);
                                var_r2 = var_r5_4 - temp_r1_12;
                                if ((temp_r1 <= (s32) temp_r6_4) && ((u32) temp_r7 >= (u32) temp_r1_12) && (sp0 <= (s32) ((temp_r6_4 - temp_r1_12) - 1))) {
                                    goto block_74;
                                }
                            }
                            goto block_82;
                        }
                        goto block_84;
                    }
                    if ((s32) var_r5_4 <= (s32) (temp_r4_3 + 1)) {
                        if (!(temp_r1_11 & 2) || (temp_r1_13 = M2C_FIELD(var_r3_4, u8 *, 2), var_r2 = (var_r5_4 - temp_r1_13) - 1, (temp_r1 > (s32) M2C_FIELD(var_r3_4, u8 *, 4))) || ((u32) temp_r7 < (u32) temp_r1_13) || (sp0 > var_r2)) {
                            goto block_82;
                        }
block_74:
                        if ((temp_r4 >= var_r2) && ((u32) temp_r7 <= (u32) M2C_FIELD(var_r3_4, u8 *, 3))) {
                            return 0;
                        }
block_82:
                        var_r3_4 += 4;
                        var_r5_4 = *var_r3_4;
                        if (var_r5_4 != 0xFF) {
                        continue;
                    }
                        else {
                            goto block_83;
                        }}
                    break;
                }
block_84:
                return 0;
            }
block_83:
            return 0;
        }
        goto block_87;
    }
block_87:
    return var_r1;
}
