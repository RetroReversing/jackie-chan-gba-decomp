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

u16 *sub_08004258(s32);                             /* extern */
s32 sub_08008C08(s32, s32);                         /* extern */
u32 sub_08021324(u32, s32);                         /* extern */
u32 sub_0802139C(s32, u32);                         /* extern */

extern s32 D_03000000;

void sub_08008964(u8 arg0, void *arg1, s32 arg3) {
    s32 held0_ = 0;
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    u32 sp14;
    s32 sp18;
    s32 temp_r0_5;
    s32 temp_r10;
    s32 temp_r9;
    u16 *temp_r0_2;
    u16 *temp_r0_3;
    u16 *temp_r0_4;
    u16 *temp_r0_6;
    u16 *var_r4;
    u16 *var_r4_2;
    u16 *var_r4_3;
    u16 *var_r4_4;
    u32 var_r3;
    u32 var_r6;
    u32 var_r7;
    u8 temp_r0;
    u8 var_r0;
    u8 var_r5;
    s32 var_r5_2 ;
    void *temp_r1;
    void *temp_r1_2;
    s32 sum;

    temp_r0 = arg0;
    sp0 = (s32) temp_r0;
    if ((u32) temp_r0 > 0xDU) {
        return;
    }
    temp_r0_2 = sub_08004258(0xF);
    *(u16 **)0x03000BE0 = temp_r0_2;
    var_r4 = temp_r0_2;
    if (var_r4 != NULL) {
        var_r4 = *var_r4 + D_03000000;
    }
    (*(u16 *)((s8 *)(*(s32 **)((s8 *)var_r4 + 0x18)) + 0xE)) = (u16) (*(u16 *)((s8 *)arg1 + 8));
    (*(u16 *)((s8 *)(*(s32 **)((s8 *)var_r4 + 0x18)) + 0x12)) = (u16) (*(u16 *)((s8 *)arg1 + 0xA));
    temp_r1 = (*(s32 **)((s8 *)var_r4 + 0x18));
    (*(u8 *)((s8 *)temp_r1 + 8)) = (u8) (*(u8 *)((s8 *)((sp0 * 0x14) + 0x0802283C) + 0x10));
    (*(s8 *)((s8 *)temp_r1 + 9)) = held0_;
    (*(s8 *)((s8 *)temp_r1 + 0xB)) = held0_;
    (*(u8 *)((s8 *)temp_r1 + 0xC)) = (u8) (0xF7 & (*(u8 *)((s8 *)temp_r1 + 0xC)));
    var_r3 = 0;
    sp4 = sp0 * 0x18;
loop_5:
    var_r5 = 0;
    spC = var_r3 * 2;
    temp_r10 = var_r3 * 0x10;
    temp_r9 = var_r3 * 8;
    sp10 = var_r3 * 4;
    sp8 = var_r3 + 1;
    sum = spC + var_r3;
    sp18 = sum * 4;
    do {
        sp14 = var_r3;
        temp_r0_3 = sub_08004258(0xE);
        *(s32 *)(0x03000B60 + (s32) ((var_r5 * 4) + sp18)) = temp_r0_3;
        var_r4_2 = temp_r0_3;
        if (var_r4_2 != NULL) {
            var_r4_2 = *var_r4_2 + D_03000000;
        }
        (*(s16 *)((s8 *)(*(s32 **)((s8 *)var_r4_2 + 0x18)) + 0xE)) = (s16) ((*(u16 *)((s8 *)arg1 + 0)) + (var_r5 * 9));
        (*(s16 *)((s8 *)(*(s32 **)((s8 *)var_r4_2 + 0x18)) + 0x12)) = (s16) ((*(u16 *)((s8 *)arg1 + 6)) + temp_r10);
        (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r4_2 + 0x18)) + 9)) = (u8) *(s32 *)(0x03003C90 + (s32) (var_r5 + temp_r9 + sp4));
        var_r5 += 1;
        var_r3 = sp14;
    } while ((u32) var_r5 <= 2U);
    temp_r0_4 = sub_08004258(0xE);
    *(s32 *)(0x03000B88 + sp10) = temp_r0_4;
    var_r4_3 = temp_r0_4;
    if (var_r4_3 != NULL) {
        var_r4_3 = *var_r4_3 + D_03000000;
    }
    temp_r0_5 = sub_08008C08(sp0, *(s32 *)(0x03003C94 + (s32) (sp4 + temp_r9))) << 0x18;
    (*(u16 *)((s8 *)(*(s32 **)((s8 *)var_r4_3 + 0x18)) + 0xE)) = (u16) (*(u16 *)((s8 *)arg1 + 2));
    (*(s16 *)((s8 *)(*(s32 **)((s8 *)var_r4_3 + 0x18)) + 0x12)) = (s16) (((*(u16 *)((s8 *)arg1 + 6)) + temp_r10) - 0x10);
    temp_r1_2 = (*(s32 **)((s8 *)var_r4_3 + 0x18));
    (*(s8 *)((s8 *)temp_r1_2 + 8)) = (s8) ((u32) (temp_r0_5 + 0x02000000) >> 0x18);
    (*(s8 *)((s8 *)temp_r1_2 + 9)) = held0_;
    (*(s8 *)((s8 *)temp_r1_2 + 0xB)) = held0_;
    (*(u8 *)((s8 *)temp_r1_2 + 0xC)) = (u8) (0xF7 & (*(u8 *)((s8 *)temp_r1_2 + 0xC)));
    var_r7 = 1;
    var_r5_2 = 0;
    do {
        var_r7 *= 0xA;
        var_r5_2 += 1;
    } while ((u32) var_r5_2 <= 5U);
    var_r6 = sub_0802139C(*(s32 *)(0x03003C94 + (s32) (sp4 + temp_r9)), var_r7);
    var_r5 = 0;
    do {
        sum = spC + sp14;
        temp_r0_6 = sub_08004258(0xE);
        *(s32 *)(0x03000B98 + (s32) ((var_r5 * 4) + (sum * 8))) = temp_r0_6;
        var_r4_4 = temp_r0_6;
        if (var_r4_4 != NULL) {
            var_r4_4 = *var_r4_4 + D_03000000;
        }
        (*(s16 *)((s8 *)(*(s32 **)((s8 *)var_r4_4 + 0x18)) + 0xE)) = (s16) ((*(u16 *)((s8 *)arg1 + 4)) + (var_r5 * 8));
        (*(s16 *)((s8 *)(*(s32 **)((s8 *)var_r4_4 + 0x18)) + 0x12)) = (s16) ((*(u16 *)((s8 *)arg1 + 6)) + temp_r10);
        var_r7 = sub_08021324(var_r7, 0xA);
        var_r0 = 0;
        if (var_r6 >= var_r7) {
            do {
                var_r6 -= var_r7;
                var_r0 += 1;
            } while (var_r6 >= var_r7);
        }
        if (var_r0 != 0) {
            s8 var_r0_2_a1;
            (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r4_4 + 0x18)) + 9)) = (s8) (var_r0 + 0x19);
        } else {
            s8 var_r0_2_a2;
            (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r4_4 + 0x18)) + 9)) = (s8) (0x23);
        }
        var_r5 += 1;
    } while ((u32) var_r5 <= 5U);
    var_r3 = (u32) (u8) sp8;
    if (var_r3 <= 2U) {
        goto loop_5;
    }
}
