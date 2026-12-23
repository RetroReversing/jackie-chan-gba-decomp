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

s32 bitReverseByte(u8);                               /* extern */

void sub_08000CE8(void *arg0, s32 arg1) {
char *__repair_addr;

    u8 key;
    u32 sp0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r3;
    s8 temp_r1_2;
    u32 var_r2;
    u32 var_r3_2;
    u32 var_r7;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r2;
    u8 var_r2_2;
    u8 var_r7_2;
    u8 __repair_var_r7_2_1;
    u8 var_r7_3;
    u8 var_r8;
    void *temp_r4_3;
    
    u32 temp;
    void *temp2;

    var_r2 = 0;
    var_r8 = 0;
    var_r7 = 0;
    for (;;) {
        { long long phantom_wide = arg1; }
        temp = (u32) M2C_FIELD(arg0, u8 *, 1);
        if (var_r7 >= temp) {
            break;
        }
        temp_r4_3 = arg1 + var_r8;
                sp0 = var_r2;
                temp_r4 = bitReverseByte(M2C_FIELD(temp_r4_3, u8 *, 0));
                temp2 = arg0 + (var_r7 + 3);
                *(u8 *)temp2 = (s8) ((s32) (u16) (((u32) (((u32) (bitReverseByte(M2C_FIELD(temp_r4_3, u8 *, 1)) << 0x18) >> 8) | (temp_r4 << 0x18)) >> 0x10) << var_r2) >> (0x10 - M2C_FIELD(arg0, u8 *, 0)));
                var_r2 = (u32) (u8) (M2C_FIELD(arg0, u8 *, 0) + var_r2);
                if (var_r2 > 7U) {
        var_r2 = (u32) (u8) (var_r2 - 8);
                    var_r8 += 1;
        }
                var_r7 = (u32) (u8) (var_r7 + 1);
    }
    var_r2_2 = 0x17;
    if ((u32) M2C_FIELD(arg0, u8 *, 1) > 0U) {
        key = (u8) ((1 << M2C_FIELD(arg0, u8 *, 0)) - 1);
        for (var_r7_2 = 0; (u32) var_r7_2 < (u32) M2C_FIELD(arg0, u8 *, 1); var_r7_2++) {
            temp_r1 = arg0 + 3 + var_r7_2;
            *temp_r1 = (*temp_r1 + var_r2_2) & key;
            var_r2_2 += 0x11;
        }
    }
    temp_r2 = M2C_FIELD(arg0, u8 *, 2);
    temp_r4_2 = (1 << (M2C_FIELD(arg0, u8 *, 0) * temp_r2)) - 1;
    var_r3 = var_r7_3 = 0;
    temp_r0 = M2C_FIELD(arg0, u8 *, 1);
    if ((u32) temp_r0 > 0U) {
        loop_1: { do {
__repair_addr = (char *)(3 + var_r7_3 + (s32) arg0);

            var_r3 = (*(s32 *)(__repair_addr) + (var_r3 * 0x1111)) & temp_r4_2;
            var_r7_3 += 1;
        } while (0); } if ((u32) var_r7_3 < (u32) temp_r0) goto loop_1;
    }
    var_r3_2 = (var_r3 + 0x5189B6F1) & temp_r4_2;
    var_r7_2 = 0;
    if ((u32) temp_r2 > 0U) {
        do {
            temp_r0_2 = M2C_FIELD(arg0, u8 *, 0);
            temp_r1_2 = ((1 << temp_r0_2) - 1) & var_r3_2;
            var_r3_2 = var_r3_2 >> temp_r0_2;
            *(u8 *)(arg0 + 3 + (M2C_FIELD(arg0, u8 *, 1) + var_r7_2)) = temp_r1_2;
            var_r7_2 += 1;
        } while ((u32) var_r7_2 < (u32) M2C_FIELD(arg0, u8 *, 2));
    }
    __repair_var_r7_2_1 = 0;
    if ((s32) ((M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg0, u8 *, 2)) - 1) > 0) {
        temp_r4_3 = arg0 + 3;
        do {
            temp_r1_3 = temp_r4_3 + __repair_var_r7_2_1;
            *temp_r1_3 ^= *(u8 *)(temp_r4_3 + ((M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg0, u8 *, 2)) - 1));
            __repair_var_r7_2_1 += 1;
        } while ((s32) __repair_var_r7_2_1 < (s32) ((M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg0, u8 *, 2)) - 1));
    }
}
