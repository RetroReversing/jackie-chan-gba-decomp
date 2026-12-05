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

M2C_UNK sub_08020D3C(void *, s32);                  /* extern */

void sub_080013B8(void *arg0, u8 *arg1) {
    s8 *var_r5;
    s8 *var_r6;
    u16 var_r7;
    u8 temp_r0;

    var_r7 = 0;
    var_r6 = NULL;
    M2C_FIELD(arg0, u8 *, 0x10) = (u8) *arg1;
    var_r5 = arg1 - 1;
loop_9:
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        sub_08020D3C(arg0, *(s32 *)((M2C_FIELD(arg0, u8 *, 0x10) * 4) + *(s32 *)0x03003870));
        if (((u32) M2C_FIELD(arg0, u16 *, 0) > (u32) M2C_FIELD(arg0, u16 *, 0xE)) && (var_r6 == NULL)) {
            M2C_FIELD(var_r5, s8 *, 0) = (s8) var_r6;
        } else {
            temp_r0 = M2C_FIELD(arg0, u8 *, 0x10);
            if ((temp_r0 == 0x20) || (temp_r0 == 0xA)) {
                if ((u32) M2C_FIELD(arg0, u16 *, 0) > (u32) M2C_FIELD(arg0, u16 *, 0xE)) {
                    *var_r6 = 0xA;
                    M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + (M2C_FIELD(arg0, u16 *, 0) - var_r7));
                } else {
                    var_r6 = var_r5;
                    var_r7 = M2C_FIELD(arg0, u16 *, 0);
                }
                if ((u32) M2C_FIELD(arg0, u16 *, 2) > (u32) M2C_FIELD(arg0, u16 *, 0xA)) {
                    M2C_FIELD(var_r5, s8 *, 0) = 0;
                    return;
                }
                goto block_8;
            }
block_8:
            M2C_FIELD(arg0, u8 *, 0x10) = (u8) M2C_FIELD(var_r5, u8 *, 1);
            var_r5 += 1;
            goto loop_9;
        }
    }
}
