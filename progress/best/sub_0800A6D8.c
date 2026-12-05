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

M2C_UNK sub_0800A284(s32, s32, u32, s32);           /* extern */
M2C_UNK sub_08020D40(s32, void *);                  /* extern */

typedef struct { u8 pad[0x200]; struct { u8 b[0x8]; } r[1]; } sub_0800A6D8_view1;
s32 sub_0800A6D8(s32 arg0, void *arg1, s32 arg2) {
    s32 sp0;
    s32 sp4;
    u32 sp8;
    s32 spC;
    s32 sp10;
    s32 temp_r6;
    s32 var_r7;
    u32 var_r10;
    u8 var_r5;
    void *var_r4;
    s32 sum;

    sp0 = arg2;
    sp4 = 0;
    var_r10 = 0;
    spC = 0x610;
    sp10 = 0x600;
    do {
        sum = arg0 + var_r10;
        var_r5 = *(u8 *)sum;
        sp8 = var_r10 + 1;
        if (var_r5 != 0xFF) {
            var_r4 = sp10 + arg1;
            var_r7 = spC + arg1;
            do {
                int temp;
                temp = (s32) &(((sub_0800A6D8_view1 *) arg0)->r[var_r5]);
                temp_r6 = var_r7;
                var_r4 += 0x18;
                var_r7 += 0x18;
                spC += 0x18;
                sp10 += 0x18;
                sp4 += 1;
                sub_0800A284(temp_r6, temp, var_r10, sp0);
                M2C_FIELD(var_r4, s32 *, 0) = -1;
                if (*(s32 *)(s32 *)(0x080229C0 + (*(s32 *)(0x083C46C0 + (M2C_FIELD(var_r4, u8 *, 4) * 0xC)) * 0x1C)) != 0) {
                    ((void (*)()) (*(s32 *)(s32 *)(0x080229C0 + (*(s32 *)(0x083C46C0 + (M2C_FIELD(var_r4, u8 *, 4) * 0xC)) * 0x1C))))(temp_r6, arg1);
                }
                sum = arg0;
                sum += 0x100;
                sum += var_r5;
                var_r5 = *(u8 *)sum;
            } while (var_r5 != 0xFF);
        }
        var_r10 = sp8;
    } while (sp8 <= 0xFFU);
    M2C_FIELD(arg1, s32 *, 4) = sp4;
    return sp4;
}
