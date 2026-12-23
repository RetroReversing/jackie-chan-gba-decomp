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

s32 sub_08000E44(void *arg0) {
    u8 sp;
    u8 sp0[0x20];
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r7;
    s32 var_r1;
    s32 var_r5;
    u8 temp_r2_2;
    u8 temp_r3_2;
    u8 temp_r5;
u8 __repair_result_temp_r5;
    u8 var_r4;
    u8 var_r4_2;
    u8 var_r4_3;
    void *temp_r3;
    void *temp;
    void *temp3;

    { temp_r5 = M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg0, u8 *, 2); }
    var_r4 = 0;
    temp_r2 = temp_r5 - 1;
    if (temp_r2 > 0) {
        temp_r3 = arg0 + 3;
        __repair_rows: {
            int temp2;
            temp2 = *(u8 *)(temp_r3 + temp_r2) ^ *(u8 *)(temp_r3 + var_r4);
            *(u8 *)(sp0 + var_r4) = temp2;
            var_r4 += 1;
        }
if ((s32) var_r4 < temp_r2) goto __repair_rows;
    }
    temp_r1 = temp_r5 - 1;
    
    temp3 = arg0 + 3;
    *(u8 *)(sp0 + temp_r1) = *(u8 *)(temp3 + temp_r1);
    temp_r2_2 = M2C_FIELD(arg0, u8 *, 2);
    __repair_result_temp_r5 = M2C_FIELD(arg0, u8 *, 0);
    temp_r7 = (1 << (temp_r2_2 * __repair_result_temp_r5)) - 1;
    var_r5 = 0;
    var_r4_2 = 0;
    temp_r2_2 = M2C_FIELD(arg0, u8 *, 1);
    if ((u32) temp_r2_2 > 0U) {
        do {
            var_r5 = (*(sp0 + var_r4_2) + (var_r5 * 0x1111)) & temp_r7;
            var_r4_2 += 1;
        } while ((u32) var_r4_2 < (u32) temp_r2_2);
    }
    var_r1 = 0;
    temp_r2_2 = temp_r2_2 - 1;
    if (temp_r2_2 != 0xFF) {
        do {
            var_r1 = (var_r1 << __repair_result_temp_r5) | *(M2C_FIELD(arg0, u8 *, 1) + temp_r2_2 + &sp);
            temp_r2_2 -= 1;
        } while (temp_r2_2 != 0xFF);
    }
    return (var_r5 != ((var_r1 + 0xAE76490F) & temp_r7)) ? 0 : -1;
}
