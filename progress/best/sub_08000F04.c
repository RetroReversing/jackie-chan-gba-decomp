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

s32 sub_08001048(u32);                               /* extern */

void sub_08000F04(void *arg0, s32 arg1) {
    u8 key;
    u8 sp0[0x20];
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r5_2;
    u16 var_r5;
    u32 temp_r0_2;
    u8 *temp_r1_2;
    u8 temp_r0;
    u8 temp_r5;
    u8 var_r2;
    u8 var_r4;
    u8 var_r6;
    u8 var_r7;
    void *temp_r3;
    int temp;
    int temp2;
    temp_r5 = (((*(u8 *)((s8 *)arg0 + 1)) + (*(u8 *)((s8 *)arg0 + 2))));
    /*__repair_loop_weight*/do { var_r4 = 0; } while (0);
    temp_r2 = temp_r5 - 1;
    temp_r3 = arg0 + 3; temp_r1 = temp_r5 - 1;
 if (temp_r2 > 0) {
        do {
            temp_r1 = *(u8 *)(temp_r3 + temp_r2); temp_r5_2 = *(u8 *)(temp_r3 + var_r4); *(u8 *)(sp0 + var_r4) = temp_r1 ^ temp_r5_2;
            do { var_r4 += 1; } while (0);
        } while ((s32) var_r4 < (temp_r1 = temp_r2));
    }
    *(u8 *)(sp0 + temp_r1) = *(u8 *)(arg0 + 3 + temp_r1);
    do { var_r2 = 0x17; } while (0);
    do { var_r4 = 0; } while (0);
    temp_r0 = (*(u8 *)((s8 *)arg0 + 1));
    if ((u32) temp_r0 > 0U) {
        key = (u8) ((1 << (*(u8 *)((s8 *)arg0 + 0))) - 1);
        do {
            temp_r1_2 = sp0 + var_r4;
            *temp_r1_2 = (*temp_r1_2 - var_r2) & key;
            do { var_r2 += 0x11; } while (0);
            do { var_r4 += 1; } while (0);
        } while ((u32) var_r4 < (u32) temp_r0);
    }
    do { var_r6 = 0; } while (0);
    var_r5 = 0;
    do { var_r4 = 0; } while (0);
    do { var_r7 = 0; } while (0);
    if ((temp_r0 << 0x18) != 0) {
        do {
            var_r6 += (*(u8 *)((s8 *)arg0 + 0));
            temp_r5_2 = var_r5 | (*(sp0 + var_r4) << (0x10 - var_r6));
            temp_r0_2 = temp_r5_2 << 0x10;
            var_r5 = temp_r5_2;
            if ((u32) var_r6 > 7U) {
                *(s32 *)(arg1 + var_r7) = sub_08001048(temp_r0_2 >> 0x18);
                var_r5 <<= 8;
                do { var_r6 -= 8; } while (0);
                do { var_r7 += 1; } while (0);
            }
            do { var_r4 += 1; } while (0);
        } while ((u32) var_r4 < (u32) (*(u8 *)((s8 *)arg0 + 1)));
    }
    *(s32 *)(arg1 + var_r7) = sub_08001048(var_r5 >> 8);
}
