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

u32 sub_0801F434(s32 arg0) {
u32 lit_3005474;
s32 __repair_operand;

    s32 temp_r0_3;
    s32 var_r4;
    u32 temp_r0_2;
    u32 var_r3;
    u32 var_r5;
    void **var_r1;
    void *temp_r0;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp;
    int temp2;
    u8 *temp4;

    do {
    var_r4 = 0x7FFFFFFF;
    var_r3 = 0;
    lit_3005474 = 0x3005474;
    temp = *(void **)lit_3005474;
    temp_r0 = temp;
    temp2 = 8 + (M2C_FIELD(temp_r0, s32 *, 0x10) * 4);
    temp_r1 = *(s32 *)*(u8 *)(temp_r0 + temp2);
    temp_r0_2 = M2C_FIELD(temp_r1, u32 *, 0x14);
    } while (0);
    if (temp_r0_2 > 0U) {
        s32 temp3;
        temp3 = M2C_FIELD(M2C_FIELD(temp_r1, M2C_UNK **, 0), s32 *, 0xC);
        __repair_operand = M2C_FIELD(temp_r1, s32 *, 8);
        var_r1 = (temp3 * 4) + __repair_operand;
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
    temp_r0_4 = *(void **)lit_3005474;
    temp4 = (u8 *)(temp_r0_4 + 8 + (M2C_FIELD(temp_r0_4, s32 *, 0x10) * 4));
    temp_r1_2 = *(s32 *)*temp4;
    M2C_FIELD(*(s32 *)(((M2C_FIELD(M2C_FIELD(temp_r1_2, M2C_UNK **, 0), s32 *, 0xC) + var_r5) * 4) + M2C_FIELD(temp_r1_2, s32 *, 8)), s8 *, 0x24) = 8;
    temp_r0_5 = *(void **)lit_3005474;
    temp_r1_3 = *(s32 *)*(u8 *)(temp_r0_5 + 8 + (M2C_FIELD(temp_r0_5, s32 *, 0x10) * 4));
    M2C_FIELD(*(s32 *)(((M2C_FIELD(M2C_FIELD(temp_r1_3, M2C_UNK **, 0), s32 *, 0xC) + var_r5) * 4) + M2C_FIELD(temp_r1_3, s32 *, 8)), s8 *, 0x25) = arg0;
    temp_r0_6 = *(void **)lit_3005474;
    temp_r1_4 = *(s32 *)*(u8 *)(temp_r0_6 + 8 + (M2C_FIELD(temp_r0_6, s32 *, 0x10) * 4));
    M2C_FIELD(*(s32 *)(((M2C_FIELD(M2C_FIELD(temp_r1_4, M2C_UNK **, 0), s32 *, 0xC) + var_r5) * 4) + M2C_FIELD(temp_r1_4, s32 *, 8)), s32 *, 0x4C) = 0;
    return var_r5;
}
