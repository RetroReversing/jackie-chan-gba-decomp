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

u16 *releaseItemHandle(s32, M2C_UNK);                    /* extern */
s32 objInCameraView(s32, M2C_UNK);                     /* extern */

s32 sub_0800A340(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_r5;
    s32 var_r10;
    u16 *var_r0;
    u8 *temp_r1;
    u8 *var_r8;
    s32 temp_r1_2 ;
    s32 var_r6 ;
    void *temp_r4;
    u8 *temp;
    u8 temp2;

    temp2 = (u8) (arg1 ^ arg2);
    var_r10 = 0;
    temp_r1 = temp2 + 0x50C + arg0;
    var_r8 = temp_r1;
    var_r6 = *temp_r1;
    if (var_r6 != 0xFF) {
        do {
            temp_r4 = arg0 + ((var_r6 * 4) + 0xC);
            temp_r5 = arg0 + ((M2C_FIELD(temp_r4, u8 *, 0) * 0x18) + 0x610);
            if (objInCameraView(temp_r5, arg3) != 0) {
                var_r10 += 1;
                var_r0 = releaseItemHandle(temp_r5, arg3);
                if (var_r0 != NULL) {
                    var_r0 = *var_r0 + *(s32 *)0x03000000;
                }
                do {
                    M2C_FIELD(var_r0, u8 *, 2) = (u8) M2C_FIELD(temp_r4, u8 *, 0);
                } while (0);
                *var_r8 = M2C_FIELD(temp_r4, u8 *, 1);
                temp_r1_2 = M2C_FIELD(arg0, u8 *, 0x60C);
                temp_r1_2 -= 1;
                M2C_FIELD(arg0, u8 *, 0x60C) = temp_r1_2;
                temp = (u8 *)(0x40C + temp_r1_2 + (s32) arg0);
                *temp = var_r6;
            } else {
                var_r8 = temp_r4 + 1;
            }
            var_r6 = *var_r8;
        } while (var_r6 != 0xFF);
    }
    return var_r10;
}
