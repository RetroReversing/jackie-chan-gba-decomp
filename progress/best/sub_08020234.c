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

s32 _0802013E();                                    /* extern */
M2C_UNK sub_0801E6B8(s32, s32);                     /* extern */

typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x5];
    u8 mD;
    char padE[0x2];
    u8 m10;
    s8 m11;
    u8 m12;
    char pad13[0x17];
    s16 m2A;
    s16 m2C;
    char pad2E[0xE];
    s32 m3C;
    char pad40[0x4];
    s32 m44;
    char pad48[0x4];
    s32 m4C;
} Rec_sub_08020234_saved_reg_r6;

s32 sub_08020234(s32 arg6, u32 arg9, s32 arg18, s32 arg1A) {
    u16 temp;
    s32 saved_reg_r6;
    s32 saved_reg_r10;
    s32 temp_r2_2;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r1;
    u16 temp_r2;
    u8 temp_r4;

    temp = (((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m4);

    temp = M2C_FIELD(temp, u16 *, 4);

    temp_r2 = temp;
    if (arg9 != temp_r2) {
        if (arg1A != 0) {
            temp_r3 = (((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m3C);
            temp_r2_2 = (((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m10) * 0x1C;
            if (M2C_FIELD((temp_r3 + temp_r2_2), u8 *, 0xD) != 0) {
                if ((s32) (((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m11) > 0) {
                    var_r0 = arg6 - (saved_reg_r10 * 2);
                } else {
                    var_r0 = arg6 + (saved_reg_r10 * 2);
                }
                arg6 = var_r0;
                (((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m11) = (s8) ~(u8) (((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m11);
            } else {
                var_r1 = *(s32 *)(temp_r3 + 0x18 + temp_r2_2) - *(s32 *)(temp_r3 + 0x14 + temp_r2_2);
                goto block_10;
            }
            goto block_14;
        }
        temp_r4 = (((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m12);
        if (temp_r4 != 0) {
            var_r1 = *(s32 *)((((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m3C) + 0x1C + ((((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m10) * 0x1C));
block_10:
            arg6 -= var_r1 << 0xB;
block_14:
            if (arg9 < (u32) M2C_FIELD((((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m4), u16 *, 4)) {
                return _0802013E();
            }
            /* Duplicate return node #16. Try simplifying control flow for better match */
            (((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m44) = arg6;
            return 1;
        }
        if ((((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->mD) != 0) {
            sub_0801E6B8(arg18 + (arg9 * 2), ((temp_r2 - arg9) + 1) * 2);
        }
        (((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m2A) = 0x8AD0;
        (((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m2C) = (s16) temp_r4;
        (((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m4C) = 0x80000000;
        /* Duplicate return node #16. Try simplifying control flow for better match */
        (((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m44) = arg6;
        return 1;
    }
    (((Rec_sub_08020234_saved_reg_r6 *) saved_reg_r6)->m44) = arg6;
    return 1;
}
