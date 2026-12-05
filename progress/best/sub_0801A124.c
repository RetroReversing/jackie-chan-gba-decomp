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
u16 sub_08001308(u16);                              /* extern */
s32 sub_0800492C(s32);                          /* extern */
s32 sub_08008DD4(s32, s32);                     /* extern */
s32 sub_08018ED0(s32);                          /* extern */
s32 sub_08018F64(s32, s32);                     /* extern */
s32 sub_08018F84(s32);                          /* extern */
s32 sub_0801CCD6(s32);                      /* extern */

void sub_0801A124(void) {
    s32 lit0_;
    s32 held0_ = 0x1F;
    s32 held1_ = -0x78;
    s32 held2_ = 0x06000000;
    s32 held3_ = 0x85006000;
    s32 carry;
    s32 sp8;
    s32 spC;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r2;
    s32 var_r4;
    s32 var_r8;
    u16 temp_r4_2;
    u16 temp_r5;
    u16 var_r6;
    void *temp_r0;
    s32 temp;

    var_r8 = -1;
    sp8 = 0;
    /*__repair_chain_scope*/do { (*(s32 **)((s8 *)((void *)0x040000D4) + 0)) = &sp8;
    carry = (void *)0x03004AE0; } while (0);
    carry = (s32) (*(s32 *)((s8 *)carry + 0x1C));
    /*__repair_chain_scope*/do { temp = carry;
    (*(s32 *)((s8 *)((void *)0x040000D4) + 4)) = temp; } while (0);
    do { (*(s32 *)((s8 *)((void *)0x040000D4) + 8)) = (s32) (((*(u8 *)((s8 *)((void *)0x03004AE0) + 0)) * 2) | 0x85000000); } while (0);
    (*(s16 *)((s8 *)((void *)0x04000008) + 0)) = 0x1A04;
    (*(u16 *)((s8 *)((void *)0x03004AE0) + 8)) = 0xFFFFU;
    lit0_ = 0x1D01;
    (*(s16 *)((s8 *)((void *)0x04000008) + 2)) = lit0_;
    *(u8 *)(((void *)0x04000008 + 2) - 0xA) = 0x300;
    (*(s16 *)((s8 *)((void *)0x04000010) + 0)) = 0;
    temp_r0 = (void *)0x04000010 + 2;
    (*(s16 *)((s8 *)((void *)0x04000010) + 2)) = 0;
    (*(s16 *)((s8 *)temp_r0 + 2)) = 0;
    (*(s16 *)((s8 *)(temp_r0 + 2) + 2)) = 0;
    if (*(s32 *)0x03003E60 != 0) {
        sub_08018F84(0xFF);
        sub_08018ED0(0x083778F8);
    }
    var_r2 = 0;
loop_3:
    if (var_r8 != 0) {
        var_r6 = 0x78;
        *(s16 *)0x04000016 = held1_;
        spC = 0;
        (*(s32 **)((s8 *)((void *)0x040000D4) + 0)) = &spC;
        (*(s32 *)((s8 *)((void *)0x040000D4) + 4)) = held2_;
        (*(s32 *)((s8 *)((void *)0x040000D4) + 8)) = held3_;
        temp_r4 = var_r2 * 4;
        sub_08001088(*(s32 *)(0x08022CBC + temp_r4), 0, 8, 0, 0x58, (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x2C)));
        {
            s32 span = temp_r4 + 0x08022CBC;
            temp_r4_2 = (*(u16 *)((s8 *)span + 2));
        }
        sub_08001088(temp_r4_2, 1, 8, 0, 0, (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x2C)) + 0x100);
        sub_08008DD4(1, 8);
        temp_r0_2 = (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x2C));
        if (temp_r0_2 != 0) {
            (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x14)) = temp_r0_2;
            (*(u16 *)((s8 *)((void *)0x03004AE0) + 0xC)) = 0xFFFFU;
        }
        (*(s8 *)((s8 *)((void *)0x03004AE0) + 2)) = held0_;
        (*(s8 *)((s8 *)((void *)0x03004AE0) + 3)) = held0_;
        (*(s16 *)((s8 *)((void *)0x03004AE0) + 6)) = 1;
        sub_0801CCD6(0x03004AE0);
        temp_r5 = sub_08001308(temp_r4_2);
        var_r4 = 0;
loop_7:
        sub_0800492C(5);
        if (8 & *(u16 *)0x03004FD0) {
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
            sub_0800492C(3);
            if (8 & *(u16 *)0x03004FD0) {
                var_r8 = 0;
            }
        }
    }
    (*(s16 *)((s8 *)((void *)0x03004AE0) + 0x10)) = 0;
    (*(s8 *)((s8 *)((void *)0x03004AE0) + 3)) = (*(s8 *)((s8 *)((void *)0x03004AE0) + 2)) = 0x1F;
    (*(u16 *)((s8 *)((void *)0x03004AE0) + 0xC)) = (u16) ((*(u16 *)((s8 *)((void *)0x03004AE0) + 0xC)) | 0xFFFF);
    (*(s16 *)((s8 *)((void *)0x03004AE0) + 0xE)) = 0;
    (*(s16 *)((s8 *)((void *)0x03004AE0) + 6)) = 9;
    sub_0801CCD6(0x03004AE0);
    var_r2 += 1;
    if ((var_r8 != 0) && (var_r2 <= 4)) {
        goto loop_3;
    }
    sub_08018F64(7, 0);
    sp8 = 0;
    (*(s32 **)((s8 *)((void *)0x040000D4) + 0)) = &sp8;
    (*(s32 *)((s8 *)((void *)0x040000D4) + 4)) = (s32) (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x1C));
    (*(s32 *)((s8 *)((void *)0x040000D4) + 8)) = (s32) (((*(u8 *)((s8 *)((void *)0x03004AE0) + 0)) * 2) | 0x85000000);
    (*(u16 *)((s8 *)((void *)0x03004AE0) + 8)) = (u16) ((*(u16 *)((s8 *)((void *)0x03004AE0) + 8)) | 0xFFFF);
}
