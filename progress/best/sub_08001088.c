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

void *sub_0801C9C6(u16);                            /* extern */
u16 *sub_0801CE9C(s32);                             /* extern */
s32 sub_0801CF30(u16 *);                            /* extern */
s32 sub_0801DB90(u16 *);                            /* extern */
s32 sub_0801DBAC(u16 *, u16 *);                     /* extern */

s32 sub_08001088(u16 arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4, u16 *arg5) {
    s32 __add_a;
s32 __repair_phase___add_a;
    
u32 lit_40000D4;
char *__repair_addr;

    s32 sp0;
    s32 sp4;
    s32 temp_r0_4;
    
    u16 *temp_r0;
    u16 *temp_r0_5;
    u16 *temp_r4;
    u16 *temp_r7;
    u16 *var_r10;
    u16 *var_r2;
    u16 *var_r3;
    u16 *var_r6;
    u16 *var_r8;
    u16 temp_r0_3;
    u16 temp_r0_6;
    u16 temp_r9;
    u16 var_r2_2;
    u32 var_r0_2;
    void *temp_r0_2;
    s32 temp;
    s32 temp2;

    temp2 = (s32) arg2;
    temp = temp2;
    sp4 = (s32) (u16) arg4;
    temp_r0_2 = sub_0801C9C6(arg0);
    temp_r0_3 = *(s32 *)(0x04000008 + (arg1 * 2));
    if (M2C_FIELD(temp_r0_2, u16 *, 0xC) != 0) {
        var_r6 = M2C_FIELD(temp_r0_2, u16 *, 0xC) + temp_r0_2;
    } else {
        var_r6 = NULL;
    }
    temp_r0_4 = M2C_FIELD(temp_r0_2, s32 *, 8);
    var_r8 = NULL;
    if (temp_r0_4 != 0) {
        var_r8 = temp_r0_4 + temp_r0_2;
    }
    if ((M2C_FIELD(temp_r0_2, u16 *, 6) != 0) && (temp != 0)) {
        var_r10 = M2C_FIELD(temp_r0_2, u16 *, 6) + temp_r0_2;
    } else {
        var_r10 = NULL;
    }
    {  s32 __add_b;
 __add_a = ((0xC & temp_r0_3) << 0xC);
 __add_b = ((sp4 << 5) + 0x06000000); temp_r4 = __add_b + __add_a; }
    temp_r7 = ((temp_r0_3 & 0x1F00) * 8) + 0x06000000;
    __add_a = arg3 << 5;
    (s8 *)arg5 += __add_a;
    temp_r0_4 = __add_a;
    if (var_r6 != NULL) {
        if ((sub_0801DB90(var_r6) << 0x18) != 0) {
            __add_a = sub_0801DBAC(var_r6, temp_r4);
        } else {
            lit_40000D4 = 0x40000D4;
            { M2C_FIELD((void *)lit_40000D4, u16 **, 0) = var_r6;
            M2C_FIELD((void *)lit_40000D4, u16 **, 4) = temp_r4;
__repair_addr = (char *)((void *)lit_40000D4);

            M2C_FIELD(__repair_addr, s32 *, 8) = (s32) (((s32) (M2C_FIELD(temp_r0_2, u16 *, 0) << 5) >> 2) | 0x84000000); }
            __add_a = M2C_FIELD((void *)lit_40000D4, s32 *, 8);
        }
    }
    if (var_r8 != NULL) {
        temp_r9 = M2C_FIELD(temp_r0_2, u16 *, 2) * M2C_FIELD(temp_r0_2, u16 *, 4);
        __repair_phase___add_a = sub_0801DB90(var_r8) << 0x18;
        if (__repair_phase___add_a != 0) {
            if (M2C_FIELD(temp_r0_2, u16 *, 2) != 0x20) {
                temp_r0_5 = sub_0801CE9C(temp_r9 * 2);
                sub_0801DBAC(var_r8, temp_r0_5);
                var_r3 = temp_r0_5;
                var_r2 = temp_r7;
                var_r0_2 = 0;
loop_21:
                if (var_r0_2 >= (u32) M2C_FIELD(temp_r0_2, u16 *, 4)) {
                __add_a = sub_0801CF30(temp_r0_5);
                do { var_r8 = temp_r7; } while (0);
            }
                else {
                    var_r0_2 = 0;
loop_19:
                    if (var_r0_2 < (u32) M2C_FIELD(temp_r0_2, u16 *, 2)) {
                        *var_r2 = *var_r3;
                        var_r2 += 2;
                        var_r3 += 2;
                        var_r0_2 = (u32) (u16) (var_r0_2 + 1);
                        goto loop_19;
                    }
                    var_r2 += (0x20 - var_r0_2) * 2;
                    var_r0_2 = (u32) (u16) (var_r0_2 + 1);
                    goto loop_21;
                }} else {
                __add_a = sub_0801DBAC(var_r8, temp_r7);
                do { var_r8 = temp_r7; } while (0);
            }
        }
        var_r2_2 = 0;
        if ((u32) temp_r9 > 0U) {
            do {
                temp_r7[var_r2_2] = var_r8[var_r2_2] + sp4;
                temp_r0_6 = var_r2_2 + 1;
                __add_a = temp_r0_6 << 0x10;
                var_r2_2 = temp_r0_6;
            } while ((u32) var_r2_2 < (u32) temp_r9);
        }
    }
    if (var_r10 != NULL) {
        if ((sub_0801DB90(var_r10) << 0x18) != 0) {
            temp_r0 = sub_0801CE9C(0x200);
            sub_0801DBAC(var_r10, temp_r0);
            M2C_FIELD((void *)lit_40000D4, u16 **, 0) = (u16 *) ((s8 *)temp_r0 + temp_r0_4);
            M2C_FIELD((void *)lit_40000D4, u16 **, 4) = arg5;
            M2C_FIELD((void *)lit_40000D4, s32 *, 8) = (s32) (((s32) (temp << 5) >> 2) | 0x84000000);
            return sub_0801CF30(temp_r0);
        }
        M2C_FIELD((void *)lit_40000D4, u16 **, 0) = (u16 *) (temp_r0_4 + var_r10);
        M2C_FIELD((void *)lit_40000D4, u16 **, 4) = arg5;
        M2C_FIELD((void *)lit_40000D4, s32 *, 8) = (s32) (((s32) (temp <<= 5) >> 2) | 0x84000000);
        temp_r0_4 = M2C_FIELD((void *)lit_40000D4, s32 *, 8);
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return temp_r0_4;
    }
    return temp_r0_4;
}
