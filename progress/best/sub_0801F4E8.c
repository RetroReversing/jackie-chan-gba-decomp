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

u32 sub_0801F4E8(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
s32 __repair_operand;

    s32 temp_r0_3;
    s32 var_r4;
    s8 var_r1_2;
    u32 temp_r0_2;
    u32 var_r3;
    u32 var_r5;
    void **var_r1;
    void *temp_r0;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    int temp;

    var_r5 = -1U;
    var_r4 = arg2;
    if (arg1 == -1U) {
        var_r3 = 0;
        temp_r0 = *(void **)0x03005474;
        __repair_operand = (M2C_FIELD(temp_r0, s32 *, 0x10) * 4); temp = 8 + __repair_operand;
        temp_r1 = *(s32 *)*(u8 *)(temp_r0 + temp);
        do
        {
          temp_r0_2 = M2C_FIELD(temp_r1, u32 *, 0x14);
        }
        while (0);
        if (temp_r0_2 > 0U) {
            s32 temp2;
            temp2 = M2C_FIELD(M2C_FIELD(temp_r1, M2C_UNK **, 0), s32 *, 0xC);
            __repair_operand = M2C_FIELD(temp_r1, s32 *, 8);
            var_r1 = (temp2 * 4) + __repair_operand;
            do {
                temp_r0_3 = M2C_FIELD(*var_r1, s32 *, 0x4C);
                if (temp_r0_3 <= var_r4) {
                    var_r5 = var_r3;
                    var_r4 = temp_r0_3;
                }
                var_r1 += 1;
                var_r3 += 1;
            } while (var_r3 < temp_r0_2);
        }
    } else {
        var_r5 = arg1;
        temp_r0_4 = *(s32 *)0x03005474;
        temp_r1_2 = *(s32 *)*(u8 *)(temp_r0_4 + 8 + (M2C_FIELD(temp_r0_4, s32 *, 0x10) * 4));
        if (var_r5 >= (u32) M2C_FIELD(temp_r1_2, u32 *, 0x14)) {
            var_r5 = -1U;
        }
        if ((var_r5 != -1U) && (arg2 < (s32) M2C_FIELD(*(s32 *)(((M2C_FIELD(M2C_FIELD(temp_r1_2, M2C_UNK **, 0), s32 *, 0xC) + var_r5) * 4) + M2C_FIELD(temp_r1_2, s32 *, 8)), s32 *, 0x4C))) {
            var_r5 = -1U;
        }
    }
    if (var_r5 != 0x0FFFFFFF) {
        temp_r0_5 = *(void **)0x03005474;
        temp_r1_3 = *(s32 *)*(u8 *)(temp_r0_5 + 8 + (M2C_FIELD(temp_r0_5, s32 *, 0x10) * 4));
        if (arg3 != -1) {
            s8 var_r1_2 = (arg3 >> 5) + 2;
            M2C_FIELD(*(s32 *)(((M2C_FIELD(M2C_FIELD(temp_r1_3, M2C_UNK **, 0), s32 *, 0xC) + var_r5) * 4) + M2C_FIELD(temp_r1_3, s32 *, 8)), s8 *, 0x24) = var_r1_2;
        temp_r0_6 = *(void **)0x03005474;
        temp_r1_4 = *(s32 *)*(u8 *)(temp_r0_6 + 8 + (M2C_FIELD(temp_r0_6, s32 *, 0x10) * 4));
        M2C_FIELD(*(s32 *)(((M2C_FIELD(M2C_FIELD(temp_r1_4, M2C_UNK **, 0), s32 *, 0xC) + var_r5) * 4) + M2C_FIELD(temp_r1_4, s32 *, 8)), s8 *, 0x25) = arg0;
        temp_r0_7 = *(void **)0x03005474;
        temp_r1_5 = *(s32 *)*(u8 *)(temp_r0_7 + 8 + (M2C_FIELD(temp_r0_7, s32 *, 0x10) * 4));
        M2C_FIELD(*(s32 *)(((M2C_FIELD(M2C_FIELD(temp_r1_5, M2C_UNK **, 0), s32 *, 0xC) + var_r5) * 4) + M2C_FIELD(temp_r1_5, s32 *, 8)), s32 *, 0x4C) = arg2;
        } else {
            s8 var_r1_2 = 8;
            M2C_FIELD(*(s32 *)(((M2C_FIELD(M2C_FIELD(temp_r1_3, M2C_UNK **, 0), s32 *, 0xC) + var_r5) * 4) + M2C_FIELD(temp_r1_3, s32 *, 8)), s8 *, 0x24) = var_r1_2;
        temp_r0_6 = *(void **)0x03005474;
        temp_r1_4 = *(s32 *)*(u8 *)(temp_r0_6 + 8 + (M2C_FIELD(temp_r0_6, s32 *, 0x10) * 4));
        M2C_FIELD(*(s32 *)(((M2C_FIELD(M2C_FIELD(temp_r1_4, M2C_UNK **, 0), s32 *, 0xC) + var_r5) * 4) + M2C_FIELD(temp_r1_4, s32 *, 8)), s8 *, 0x25) = arg0;
        temp_r0_7 = *(void **)0x03005474;
        temp_r1_5 = *(s32 *)*(u8 *)(temp_r0_7 + 8 + (M2C_FIELD(temp_r0_7, s32 *, 0x10) * 4));
        M2C_FIELD(*(s32 *)(((M2C_FIELD(M2C_FIELD(temp_r1_5, M2C_UNK **, 0), s32 *, 0xC) + var_r5) * 4) + M2C_FIELD(temp_r1_5, s32 *, 8)), s32 *, 0x4C) = arg2;
        }
    }
    return var_r5;
}
