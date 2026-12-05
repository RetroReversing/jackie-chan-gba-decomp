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

s32 sub_0802145C(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r2_2;
    s32 var_r3, d;
    s32 var_r4;
    s32 var_r4_entry;
    u32 var_r2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r3;
    void *temp_r3_2;

    var_r2 = arg2;
    var_r4_entry = arg0;
    var_r3 = arg1;
    if ((var_r2 > 0xFU) && !((var_r3 | arg0) & 3)) {
        s32 var_r4_arm;
        var_r1 = arg0;
        do {
            M2C_FIELD(var_r1, s32 *, 0) = (s32) M2C_FIELD(var_r3, s32 *, 0);
            temp_r1 = var_r1 + 4;
            temp_r3 = var_r3 + 4;
            temp_r3_2 = temp_r3 + 4;
            M2C_FIELD(var_r1, s32 *, 4) = (s32) M2C_FIELD(var_r3, s32 *, 4);
            temp_r1_2 = temp_r1 + 4;
            M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(temp_r3, s32 *, 4);
            var_r3 = temp_r3_2 + 4 + 4;
            M2C_FIELD(temp_r1_2, s32 *, 4) = (s32) M2C_FIELD(temp_r3_2, s32 *, 4);
            var_r1 = temp_r1_2 + 4 + 4;
            var_r2 -= 0x10;
        } while (var_r2 > 0xFU);
        if (var_r2 > 3U) {
            __repair_rows: {
                temp_r0 = *(s32 *)var_r3;
                var_r3 += 4;
                *(s32 *)var_r1 = temp_r0;
                var_r1 += 4;
                var_r2 -= 4;
            }
if (var_r2 > 3U) goto __repair_rows;
        }
        var_r4_arm = var_r1;
    }
    d = var_r3;
    var_r2_2 = var_r2 - 1;
    if (var_r2_2 != -1) {
        do {
            *(s32 *)var_r4 = (u8) *(s32 *)d;
            d += 1;
            var_r4 += 1;
            var_r2_2 -= 1;
        } while (var_r2_2 != -1);
    }
    return arg0;
}
