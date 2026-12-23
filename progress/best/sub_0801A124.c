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

s32 sub_08001088(u16, s32, s32, s32, s32, s32); /* extern */
u16 romEntryPixelWidth(u16);                              /* extern */
s32 waitSecondsOrKeyPress(s32);                          /* extern */
s32 bgAddPaletteBank(s32, s32);                     /* extern */
s32 sub_08018ED0(s32);                          /* extern */
s32 counterStart(s32, s32);                     /* extern */
s32 seqSetCueId(s32);                          /* extern */
s32 sub_0801CCD6(s32);                      /* extern */

struct FixedRec_03004AE0 { u8 m0; u8 pad1[0x1]; s8 m2; s8 m3; u8 pad4[0x2]; s16 m6; u16 m8; u8 padA[0x2]; u16 mC; s16 mE; s16 m10; u8 pad12[0x2]; s32 m14; u8 pad18[0x4]; s32 m1C; u8 pad20[0xC]; s32 m2C; };
void sub_0801A124(void) {
    s32 lit2_;
    u16 __repair_narrow_0;
    s32 opk0_;
    s32 lit1_;
    s32 held4_ = 1;
    s32 lit0_;
    s32 held0_ = 0x1F;
    s32 held1_ = -0x78;
    s32 held3_ = 0x85006000;
    s32 carry;
    s32 sp8;
  s32 sp8_web;
    s32 spC;
    s32 temp_r0_2;
    s32 var_r2;
    s32 var_r4;
    s32 var_r8;
    
    u16 temp_r5;
    u16 var_r6;
    s32 temp;
    s32 temp3;

    var_r8 = -1;
    sp8 = 0;
    /*__repair_chain_scope*/do { (*(s32 **)((s8 *)((void *)0x040000D4) + 0)) = &sp8;
    carry = (void *)0x03004AE0; } while (0);
    carry = (s32) (*(s32 *)((s8 *)carry + 0x1C));
    /*__repair_chain_scope*/do { (*(s32 *)((s8 *)((void *)0x040000D4) + 4)) = carry; } while (0);
    do {
  u8 temp2; temp2 = ((struct FixedRec_03004AE0 *)0x03004AE0)->m0; (*(s32 *)((s8 *)((void *)0x040000D4) + 8)) = (s32) ((temp2 * 2) | 0x85000000); } while (0);
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m8)) = 0xFFFFU;
    (*(s16 *)((s8 *)((void *)0x04000008) + 0)) = 0x1A04;
    (*(s16 *)((s8 *)((void *)0x04000008) + 2)) = 0x1D01;
    *(u8 *)(((void *)0x04000008 + 2) - 0xA) = 0x300;
    (*(s16 *)((s8 *)((void *)0x04000010) + 0)) = 0;
    
    (*(s16 *)((s8 *)((void *)0x04000010) + 2)) = 0;
    (*(s16 *)((s8 *)((void *)0x04000010 + 2) + 2)) = 0;
    (*(s16 *)((s8 *)(((void *)0x04000010 + 2) + 2) + 2)) = 0;
    if (*(s32 *)0x03003E60 != 0) {
        seqSetCueId(0xFF);
        sub_08018ED0(0x083778F8);
    }
    var_r2 = 0;
loop_3:
    if (var_r8 != 0) {
        
        *(s16 *)0x04000016 = held1_;
        spC = 0;
        (*(s32 **)((s8 *)((void *)0x040000D4) + 0)) = &spC;
        (*(s32 *)((s8 *)((void *)0x040000D4) + 4)) = 0x06000000;
        (*(s32 *)((s8 *)((void *)0x040000D4) + 8)) = held3_;
        
        sub_08001088((var_r6 = 0x78, *(s32 *)(0x08022CBC + (var_r2 * 4))), 0, 8, 0, 0x58, ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2C)));
        {
            s32 span = (var_r2 * 4) + 0x08022CBC;
            __repair_narrow_0 = (*(u16 *)((s8 *)span + 2));
        }
        sub_08001088(__repair_narrow_0, 1, 8, 0, 0, ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2C)) + 0x100);
        bgAddPaletteBank(1, 8);
        temp_r0_2 = ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2C));
        if (temp_r0_2 != 0) {
            ((((struct FixedRec_03004AE0 *)0x03004AE0)->m14)) = temp_r0_2;
            ((((struct FixedRec_03004AE0 *)0x03004AE0)->mC)) = 0xFFFFU;
        }
        ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2)) = held0_;
        ((((struct FixedRec_03004AE0 *)0x03004AE0)->m3)) = held0_;
        ((((struct FixedRec_03004AE0 *)0x03004AE0)->m6)) = held4_;
        sub_0801CCD6(0x03004AE0);
        temp_r5 = romEntryPixelWidth(__repair_narrow_0);
        var_r4 = 0;
loop_7:
        waitSecondsOrKeyPress(5);
        if (opk0_ = 8, opk0_ &= *(u16 *)0x03004FD0) {
            var_r8 = 0;
            var_r4 = -1;
        }
        if ((s32) (0x78 - var_r6) < (s32) (temp_r5 - 0x28)) {
            var_r6 -= 0x28;
            *(s16 *)0x04000016 = 0 - var_r6;
            if (var_r4 == 0) {
                goto loop_7;
            }
        }
        if ((var_r8 != 0) && (*(u16 *)0x03004FD0 == 0)) {
            waitSecondsOrKeyPress(3);
            if (8 & *(u16 *)0x03004FD0) {
                var_r8 = 0;
            }
        }
    }
    lit2_ = 0;
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m10)) = lit2_;
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m3)) = ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2)) = 0x1F;
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->mC)) = (__repair_narrow_0 = (u16) (((((struct FixedRec_03004AE0 *)0x03004AE0)->mC)) | 0xFFFF));
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->mE)) = 0;
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m6)) = 9;
    sub_0801CCD6(0x03004AE0);
    var_r2 += 1;
    if ((var_r8 != 0) && (var_r2 <= 4)) {
        goto loop_3;
    }
    counterStart(7, 0);
    sp8_web = 0;
    (*(s32 **)((s8 *)((void *)0x040000D4) + 0)) = &sp8_web;
    temp3 = (s32) ((((struct FixedRec_03004AE0 *)0x03004AE0)->m1C));
    (*(s32 *)((s8 *)((void *)0x040000D4) + 4)) = temp3;
    (*(s32 *)((s8 *)((void *)0x040000D4) + 8)) = (s32) ((((((struct FixedRec_03004AE0 *)0x03004AE0)->m0)) * 2) | 0x85000000);
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m8)) = (u16) (((((struct FixedRec_03004AE0 *)0x03004AE0)->m8)) | 0xFFFF);
}
