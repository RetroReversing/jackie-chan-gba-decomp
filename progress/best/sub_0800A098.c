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

M2C_UNK sub_0800A340(void *, u32, s32, void *);     /* extern */

void sub_0800A098(void *arg0, void *arg1) {
    s16 temp_r4;
    s16 temp_r4_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;
    u16 var_r0;
    u16 var_r0_2;
    u32 temp_r0_2;
    u32 temp_r9;
    u8 temp_r0_5;
    u8 temp_r0_8;
    u8 temp;
    u8 *temp2;

    temp2 = (u8 *)(arg1 + 0xC + (M2C_FIELD(arg0, s32 *, 8) * 4));
    temp = *temp2;
    temp_r9 = (u16) M2C_FIELD(temp, u16 *, 0x16) >> 5;
    temp_r0_2 = (u16) M2C_FIELD(temp, u16 *, 0x1A) >> 5;
    { if (temp_r0_2 != M2C_FIELD(arg0, u16 *, 2)) {
        if ((s32) (M2C_FIELD(arg1, u8 *, 4) << 0x1E) < 0) {
            var_r0 = temp_r0_2 - 1;
        } else {
            var_r0 = temp_r0_2 + 6;
        }
        temp_r4 = (s16) var_r0;
        if ((s32) temp_r4 >= 0) {
            temp2 = (u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4));
            if ((s32) temp_r4 < (s32) M2C_FIELD((*temp2), u8 *, 1)) {
                if ((((u16) M2C_FIELD((*(u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4))), u16 *, 0x16) >> 5) - 1) > 0) {
                    var_r4 = (((u16) M2C_FIELD((*(u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4))), u16 *, 0x16) >> 5) - 1);
                    do
                    {
                      temp_r0_5 = M2C_FIELD((*(u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4))), u8 *, 0);
                    }
                    while (0);
                } else {
                    /*__repair_loop_weight*/{ var_r4 = 0; }
                    temp_r0_5 = M2C_FIELD((*(u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4))), u8 *, 0);
                }
                if ((((s32) (M2C_FIELD((*(u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4))), u16 *, 0x16) + 0xF0) >> 5) + 1) < (s32) temp_r0_5) {
                    var_r5 = (((s32) (M2C_FIELD((*(u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4))), u16 *, 0x16) + 0xF0) >> 5) + 1);
                } else {
                    var_r5 = (s32) temp_r0_5;
                }
                while ((u32) var_r4 <= (u32) var_r5) {
                    { sub_0800A340(arg0, (u32) var_r4, (s16) var_r0, arg1); }
                    { var_r4 += 1; }
                }
            }
        }
        M2C_FIELD(arg0, u16 *, 2) = (u16) temp_r0_2;
    } }
    if (temp_r9 != M2C_FIELD(arg0, u16 *, 0)) {
        if ((M2C_FIELD(arg1, u8 *, 4) << 0x1F) != 0) {
            var_r0_2 = temp_r9 - 1;
        } else {
            var_r0_2 = temp_r9 + 8;
        }
        temp_r4_2 = (s16) var_r0_2;
        if ((s32) temp_r4_2 >= 0) {
            if ((s32) temp_r4_2 < (s32) M2C_FIELD((*(u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4))), u8 *, 0)) {
                if ((((u16) M2C_FIELD((*(u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4))), u16 *, 0x1A) >> 5) - 1) > 0) {
                    var_r4_2 = (((u16) M2C_FIELD((*(u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4))), u16 *, 0x1A) >> 5) - 1);
                    temp_r0_8 = M2C_FIELD((*(u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4))), u8 *, 1);
                } else {
                    { var_r4_2 = 0; }
                    temp_r0_8 = M2C_FIELD((*(u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4))), u8 *, 1);
                }
                if ((((s32) (M2C_FIELD((*(u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4))), u16 *, 0x1A) + 0xA0) >> 5) + 1) < (s32) temp_r0_8) {
                    var_r5_2 = (((s32) (M2C_FIELD((*(u8 *)((arg1 + 0xC) + ((M2C_FIELD(arg0, s32 *, 8)) * 4))), u16 *, 0x1A) + 0xA0) >> 5) + 1);
                } else {
                    var_r5_2 = (s32) temp_r0_8;
                }
                while ((u32) var_r4_2 <= (u32) var_r5_2) {
                    { sub_0800A340(arg0, (u32) (s16) var_r0_2, var_r4_2, arg1); }
                    { var_r4_2 += 1; }
                }
            }
        }
        M2C_FIELD(arg0, u16 *, 0) = (u16) temp_r9;
    }
}
