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
s32 objDestroy(s32);                          /* extern */
s32 objUpdateAll();                             /* extern */
u16 *spriteCreateAt(s32, u8, u8);                     /* extern */
s32 sub_080048A4(s32);                          /* extern */
s32 sub_08004980();                             /* extern */
s32 sub_08018F64(s32, s32);                     /* extern */
s32 objTryAllocSlot(s32);                          /* extern */
s32 sub_0801BBBA(s32);                          /* extern */
s32 sub_0801BE90(s32, s32);                     /* extern */
s32 sub_0801CCBC(s32);                          /* extern */
s32 sub_0801CCD6(s32);                      /* extern */
u8 sub_08020E0C(s32, s32);                          /* extern */

extern u8 D_08022B48[];
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}


struct FixedRec_03004AE0 { u8 m0; u8 pad1[0x1]; s8 m2; s8 m3; u8 pad4[0x2]; s16 m6; u16 m8; u8 padA[0x2]; u16 mC; u16 mE; s16 m10; u8 pad12[0x2]; s32 m14; u8 pad18[0x4]; s32 m1C; u8 pad20[0xC]; s32 m2C; s32 m30; };
struct FixedRec_03005330 { u16 *m0; u8 pad4[0x34]; u16 *m38; };
s32 sub_0800DD68(void) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    s32 lit0_;
    s32 carry;
    s32 sp8;
    s32 spC;
    s32 sp10;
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
    
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r1_7;
    void *var_r1_3;
    s32 temp;
    s32 temp2;

    sp10 = 1;
    
    *(s8 *)0x03003E10 = 3;
    *(s8 *)0x03003C84 = 0x64;
    *(s32 *)0x03004FCC = 0;
    sp8 = *(s32 *)0x03004FCC;
    (*(s32 **)((s8 *)((void *)0x040000D4) + 0)) = &sp8;
    temp2 = (s32) ((((struct FixedRec_03004AE0 *)0x03004AE0)->m1C));
    carry = temp2;
    temp = carry;
    (*(s32 *)((s8 *)((void *)0x040000D4) + 4)) = temp;
    (*(s32 *)((s8 *)((void *)0x040000D4) + 8)) = (s32) ((((((struct FixedRec_03004AE0 *)0x03004AE0)->m0)) * 2) | 0x85000000);
    lit0_ = 0xFFFFU;
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m8)) = __repair_store_halfword(lit0_);
    *(volatile s16 *)0x04000008 = 0x1D00;
    *(volatile s16 *)0x04000000 = 0x1140;
    *(volatile s16 *)0x04000008 = 0x1D00;
    (*(u16 *)((s8 *)((void *)0x04000010) + 0)) = 0;
    (*(s16 *)((s8 *)((void *)0x04000010) + 2)) = (*(u16 *)((s8 *)((void *)0x04000010) + 0));
    do { sub_08001088((var_r4 = 0, 0x16), 0, 8, 0, 0, ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2C))); } while (0);
    var_r7 = 0x10;
    var_r6 = 0x1E;
    do {
      s32 var_r4_x4 = var_r4 * 4;
        do { if (var_r4 == 7) {
            var_r7 = 0x10;
            var_r6 += 0x78;
        } else {
            dead_count_0++;
        }
        if (var_r4 == 0xF) {
            var_r6 = 0x1E;
        }
        temp_r0 = spriteCreateAt(6, var_r6, var_r7);
        *(s32 *)(0x03005330 + (var_r4_x4)) = temp_r0;
        var_r7 += 0x10;
        var_r2 = temp_r0;
        if (var_r2 != NULL) {
            var_r2 = *var_r2 + *(s32 *)0x03000000;
        }
        if (var_r4 == 0xE) {
            var_r0 = 0x1C;
        } else {
            var_r0 = D_08022B48[var_r4];
        }
        (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r2 + 0x18)) + 8)) = var_r0;
        (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r2 + 0x18)) + 0xB)) = (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r2 + 0x18)) + 9)) = 0;
        (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r2 + 0x18)) + 0xC)) = (u8) (0xF7 & (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r2 + 0x18)) + 0xC)));
        (*(u8 *)((s8 *)((*(s32 **)((s8 *)var_r2 + 0x18))) + 0xC)) = (u8) (0x20 | (*(u8 *)((s8 *)((*(s32 **)((s8 *)var_r2 + 0x18))) + 0xC)));
        var_r4 += 1;
        dead_count_1++;
        dead_count_2++;
        dead_count_3++; } while (0);
        dead_count_4++;
    } while ((u32) var_r4 <= 0xEU);
    spC = 0;
    var_r7 = 0;
    var_r1 = ((((struct FixedRec_03005330 *)0x03005330)->m0));
    if (var_r1 != NULL) {
        var_r1 = *var_r1 + *(s32 *)0x03000000;
    }
    temp_r1 = (*(s32 **)((s8 *)var_r1 + 0x18));
    (*(u8 *)((s8 *)temp_r1 + 8)) = (u8) (*(u8 *)((s8 *)((void *)0x08022B48) + 0xE));
    (*(s8 *)((s8 *)temp_r1 + 9)) = 0;
    ((struct { u8 v_; } *) &(*(s8 *)((s8 *)temp_r1 + 0xB)))->v_ = 0;
    ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &(*(u8 *)((s8 *)temp_r1 + 0xC)))->f_ = 0;
    sub_0801BBBA(0x03004B20);
    sub_0801BE90(0x03004B20, ((struct { u8 v_; } *) &(*(s8 *)((s8 *)temp_r1 + 0xB)))->v_);
    sub_0801CCBC(0x03004AE0);
    temp_r0_3 = ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2C));
    temp_r1_2 = ((((struct FixedRec_03004AE0 *)0x03004AE0)->m30));
    if (temp_r0_3 != 0) {
        ((((struct FixedRec_03004AE0 *)0x03004AE0)->m14)) = temp_r0_3;
        ((((struct FixedRec_03004AE0 *)0x03004AE0)->mC)) = 0xFFFFU;
    }
    if (temp_r1_2 != 0) {
        (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x18)) = temp_r1_2;
        ((((struct FixedRec_03004AE0 *)0x03004AE0)->mE)) = 0xFFFFU;
    }
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2)) = 0x1F;
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m3)) = ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2));
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m6)) = 1;
    do {
sub_0801CCD6(0x03004AE0);
    do {
        sub_080048A4(1);
        sub_08004980();
        objUpdateAll();
        sub_0801BE90(0x03004B20, 0);
        temp_r3 = 0x80 & (*(u16 *)0x03004FD0);
        if (temp_r3 != 0) {
            var_r1_2 = *(s32 *)(0x03005330 + (var_r7 * 4));
            if (var_r1_2 != NULL) {
                var_r1_2 = *var_r1_2 + *(s32 *)0x03000000;
            }
            if (var_r7 == 0xE) {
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
                var_r0_2 = D_08022B48[var_r7];
block_26:
                (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r1_2 + 0x18)) + 8)) = var_r0_2;
                (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r1_2 + 0x18)) + 9)) = 0;
                (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r1_2 + 0x18)) + 0xB)) = (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r1_2 + 0x18)) + 9));
                var_r0_3 = 0xF7 & (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r1_2 + 0x18)) + 0xC));
            }
            (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r1_2 + 0x18)) + 0xC)) = var_r0_3;
            do {
                var_r7 = sub_08020E0C(var_r7 + 1, 0xF);
            } while (*(s32 *)(0x08022B64 + var_r7) == 0);
            var_r2_2 = *(s32 *)(0x03005330 + (var_r7 * 4));
            if (var_r2_2 != NULL) {
                var_r2_2 = *var_r2_2 + *(s32 *)0x03000000;
            }
            if (var_r7 == 0xE) {
                temp_r3_2 = *(s32 *)0x03004FCC;
                if (temp_r3_2 != 0) {
                    var_r1_3 = (*(s32 **)((s8 *)var_r2_2 + 0x18));
                    (*(u8 *)((s8 *)var_r1_3 + 8)) = 0x1FU;
                    (*(u8 *)((s8 *)var_r1_3 + 9)) = 0;
                    (*(s8 *)((s8 *)var_r1_3 + 0xB)) = (*(u8 *)((s8 *)var_r1_3 + 9));
                    var_r0_4 = 0xF7 & (*(u8 *)((s8 *)var_r1_3 + 0xC));
                    (*(s8 *)((s8 *)var_r1_3 + 0xC)) = var_r0_4;
                    objTryAllocSlot(0x32);
                } else {
                    var_r1_3 = (*(s32 **)((s8 *)var_r2_2 + 0x18));
                    (*(u8 *)((s8 *)var_r1_3 + 8)) = 0x1DU;
                    (*(s8 *)((s8 *)var_r1_3 + 9)) = (s8) temp_r3_2;
                    (*(s8 *)((s8 *)var_r1_3 + 0xB)) = (s8) temp_r3_2;
                    var_r0_4 = 0xF7 & (*(u8 *)((s8 *)var_r1_3 + 0xC));
                    (*(s8 *)((s8 *)var_r1_3 + 0xC)) = var_r0_4;
                    objTryAllocSlot(0x32);
                }
            } else {
                var_r1_3 = (*(s32 **)((s8 *)var_r2_2 + 0x18));
                (*(u8 *)((s8 *)var_r1_3 + 8)) = (u8) D_08022B48[(s32) (var_r7 + 0xE)];
                (*(u8 *)((s8 *)var_r1_3 + 9)) = 0;
                (*(s8 *)((s8 *)var_r1_3 + 0xB)) = (*(u8 *)((s8 *)var_r1_3 + 9));
                var_r0_4 = 0xF7 & (*(u8 *)((s8 *)var_r1_3 + 0xC));
                (*(s8 *)((s8 *)var_r1_3 + 0xC)) = var_r0_4;
                objTryAllocSlot(0x32);
            }
        } else {
            temp_r4 = 0x40 & (*(u16 *)0x03004FD0);
            if (temp_r4 != 0) {
                var_r1_4 = *(s32 *)(0x03005330 + (var_r7 * 4));
                if (var_r1_4 != NULL) {
                    var_r1_4 = *var_r1_4 + *(s32 *)0x03000000;
                }
                if (var_r7 == 0xE) {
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
                    var_r0_5 = D_08022B48[var_r7];
block_44:
                    (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r1_4 + 0x18)) + 8)) = var_r0_5;
                    (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r1_4 + 0x18)) + 9)) = (s8) temp_r3;
                    (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r1_4 + 0x18)) + 0xB)) = (s8) temp_r3;
                    var_r0_6 = 0xF7 & (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r1_4 + 0x18)) + 0xC));
                }
                (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r1_4 + 0x18)) + 0xC)) = var_r0_6;
                do {
                    if (var_r7 != 0) {
                        var_r7 -= 1;
                    } else {
                        var_r7 = 0xE;
                    }
                } while (*(s32 *)(0x08022B64 + var_r7) == 0);
                var_r2_3 = *(s32 *)(0x03005330 + (var_r7 * 4));
                if (var_r2_3 != NULL) {
                    var_r2_3 = *var_r2_3 + *(s32 *)0x03000000;
                }
                if (var_r7 == 0xE) {
                    temp_r3_3 = *(s32 *)0x03004FCC;
                    if (temp_r3_3 != 0) {
                        var_r1_3 = (*(s32 **)((s8 *)var_r2_3 + 0x18));
                        (*(u8 *)((s8 *)var_r1_3 + 8)) = 0x1FU;
                        (*(u8 *)((s8 *)var_r1_3 + 9)) = 0;
                        (*(s8 *)((s8 *)var_r1_3 + 0xB)) = (*(u8 *)((s8 *)var_r1_3 + 9));
                        (*(s8 *)((s8 *)var_r1_3 + 0xC)) = (0xF7 & (*(u8 *)((s8 *)var_r1_3 + 0xC)));
                        objTryAllocSlot(0x32);
                    } else {
                        var_r1_3 = (*(s32 **)((s8 *)var_r2_3 + 0x18));
                        (*(u8 *)((s8 *)var_r1_3 + 8)) = 0x1DU;
                        (*(s8 *)((s8 *)var_r1_3 + 9)) = (s8) temp_r3_3;
                        (*(s8 *)((s8 *)var_r1_3 + 0xB)) = (s8) temp_r3_3;
                        (*(s8 *)((s8 *)var_r1_3 + 0xC)) = (0xF7 & (*(u8 *)((s8 *)var_r1_3 + 0xC)));
                        objTryAllocSlot(0x32);
                    }
                } else {
                    var_r1_3 = (*(s32 **)((s8 *)var_r2_3 + 0x18));
                    (*(u8 *)((s8 *)var_r1_3 + 9)) = 0;
                    {
                      __typeof__(((u8) D_08022B48[(s32) (var_r7 + 0xE)]) + 0) callArg2 = (u8) D_08022B48[(s32) (var_r7 + 0xE)];
                      (*(s8 *)((s8 *)var_r1_3 + 0xB)) = (*(u8 *)((s8 *)var_r1_3 + 9));
                      (*(u8 *)((s8 *)var_r1_3 + 8)) = callArg2;
                    }
                    (*(s8 *)((s8 *)var_r1_3 + 0xC)) = (0xF7 & (*(u8 *)((s8 *)var_r1_3 + 0xC)));
                    objTryAllocSlot(0x32);
                }
            } else if (1 & (*(u16 *)0x03004FD0)) {
                if (var_r7 == 0xE) {
                    var_r0_7 = ((((struct FixedRec_03005330 *)0x03005330)->m38));
                    if (var_r0_7 != NULL) {
                        var_r0_7 = *var_r0_7 + *(s32 *)0x03000000;
                    }
                    var_r2_4 -= 1;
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
                    spC = -1;
                    sp10 = 2;
                    *(s32 *)0x03003E84 = 0;
                    objTryAllocSlot(0x30);
                }
            } else if (2 & (*(u16 *)0x03004FD0)) {
                spC = -1;
                sp10 = 1;
                objTryAllocSlot(0x31);
            }
        }
    } while (spC == 0);
    var_r4_2 = 0;
    do {
        objDestroy(*(s32 *)(0x03005330 + (var_r4_2 * 4)));
        var_r4_2 += 1;
    } while ((u32) var_r4_2 <= 0xEU);
    objUpdateAll();
    sub_080048A4(1);
    sub_0801BE90(0x03004B20, 0);
    if (sp10 == 2) {
        sub_08018F64(7, 0);
    }
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m10)) = 0;
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2)) = 0x1F;
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m3)) = ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2));
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->mC)) = (u16) (((((struct FixedRec_03004AE0 *)0x03004AE0)->mC)) | 0xFFFF);
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->mE)) = (u16) (((((struct FixedRec_03004AE0 *)0x03004AE0)->mE)) | 0xFFFF);
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m6)) = 9;
} while (0);
    do {
sub_0801CCD6(0x03004AE0);
    (*(s32 **)((s8 *)((void *)0x040000D4) + 0)) = &sp8;
    {
      __typeof__(((s32) ((((struct FixedRec_03004AE0 *)0x03004AE0)->m1C))) + 0) callArg = (s32) ((((struct FixedRec_03004AE0 *)0x03004AE0)->m1C));
      sp8 = 0;
      (*(s32 *)((s8 *)((void *)0x040000D4) + 4)) = callArg;
    }
    {
      __typeof__(((u16) (0xFFFF | ((((struct FixedRec_03004AE0 *)0x03004AE0)->m8)))) + 0) callArg1 = (u16) (0xFFFF | ((((struct FixedRec_03004AE0 *)0x03004AE0)->m8)));
      (*(s32 *)((s8 *)((void *)0x040000D4) + 8)) = (s32) ((((((struct FixedRec_03004AE0 *)0x03004AE0)->m0)) * 2) | 0x85000000);
      ((((struct FixedRec_03004AE0 *)0x03004AE0)->m8)) = callArg1;
    }
    *(s8 *)0x03003E80 = *(s32 *)(0x08022B64 + var_r7) - 1;
    return sp10;
} while (0);
}
