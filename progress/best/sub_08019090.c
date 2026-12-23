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

s32 sub_08019090(void *arg0, u16 arg1, u16 arg2) {
int __repair_literal;

    void *sp4;
    void *sp8;
    s32 temp_r2_3;
    s32 var_r10;
    s32 var_r4;
    s32 var_r7;
    u16 *var_r3;
    u16 temp_r3;
    u16 temp_r3_2;
    u32 temp_r0_2;
    u32 var_r1;
    u32 var_r5;
    u32 var_r6;
    void *temp_r2;
    void *temp_r2_2;

    temp_r3 = arg1;
    var_r10 = 0;
    if (temp_r3 != 0) {
        u32 temp;
        temp = M2C_FIELD(arg0, u32 *, 0xC4) * 2;
        temp_r2 = arg0 + 0xC8;
        *(u8 *)(temp_r2 + temp) = temp_r3;
        M2C_FIELD(arg0, u32 *, 0xC4) = (M2C_FIELD(arg0, u32 *, 0xC4) + 1);
        sp4 = temp_r2;
        if ((M2C_FIELD(arg0, u32 *, 0xC4) + 1) > 0x1FU) {
            M2C_FIELD(arg0, u32 *, 0xC4) = 0U;
        }
        var_r5 = 0;
        temp_r0_2 = M2C_FIELD(arg0, u32 *, 0);
        if (temp_r0_2 > 0U) {
            do {
                var_r6 = ((var_r5 * 0xC) + 4); temp_r2_2 = arg0 + var_r6;
                var_r4 = M2C_FIELD(temp_r2_2, s32 *, 8);
                var_r1 = M2C_FIELD(arg0, u32 *, 0xC4);
                var_r7 = -1;
                temp_r3_2 = M2C_FIELD(temp_r2_2, u16 *, 0);
                if ((temp_r3_2 == 0) || (var_r6 = var_r5 + 1, ((((s32) arg2) & temp_r3_2) != 0))) {
                    temp_r2_3 = M2C_FIELD(temp_r2_2, s32 *, 4);
                    var_r6 = var_r5 + 1;
                    sp8 = sp4;
                    var_r3 = (var_r4 * 2) + temp_r2_3;
                    do {
                        var_r3 -= 2;
                        var_r4 -= 1;
                        if (var_r1 != 0) {
                            var_r1 -= 1;
                        } else {
                            var_r1 = 0x1F;
                        }
__repair_literal = 2;

                        if (*var_r3 != *(u8 *)(sp8 + (var_r1 * __repair_literal))) {
                            var_r7 = 0;
                        }
                    } while (var_r4 != 0);
                    if (var_r7 != 0) {
                        var_r10 = temp_r2_3;
                        var_r10 -= 2;
                    }
                }
                var_r5 = var_r6;
            } while (var_r5 < temp_r0_2);
        }
    }
    return var_r10;
}
