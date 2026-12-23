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

M2C_UNK sub_08020654(void *, s32 *);                /* extern */
M2C_UNK sub_080206A4(void *, s32 *, u32, u32);      /* extern */
s32 sub_08020D44(void **, s32 *, M2C_UNK, s32);     /* extern */

u8 sub_08020700(void *arg0_in, s32 *arg1, M2C_UNK arg2) {
  void * arg0;
    void *__repair_hdr_arg0 = arg0_in;
    s32 *var_r1;
    s32 *var_r2_2;
    s32 *var_r2_6;
    s32 temp_r1;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_9;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r7;
    s8 var_r2;
    s8 var_r2_3;
    s8 var_r2_4;
    s8 var_r2_7;
    u32 temp_r0_7;
    u32 var_r2_5;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_4;
    u32 var_r4_5;
    u8 var_r6;
    void **temp_r0;
    void **temp_r0_10;
    void **temp_r0_3;
    void **temp_r0_8;
    void *temp_r0_2;
    void *temp_r0_5;
    void *temp_r0_6;
    
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_6;
    void *temp_r1_7;
    void *temp_r1_8;
    void *var_r1_2;
  var_r6 = 0;

    arg0 = arg0_in;
    if (M2C_FIELD(*(void **)0x03005474, u8 *, 0x41) == 0) {
u32 __block_var_r4;

        __block_var_r4 = 0;
        if ((u32) *M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0), u32 **, 0x18) > 0U) {
            do {
                {
                    temp_r1 = __block_var_r4 * 4;
                    var_r2 = 0;
                    if (var_r6 == 0) {
                        var_r2 = 1;
                    }
                    M2C_FIELD(*(s32 *)(temp_r1 + M2C_FIELD(__repair_hdr_arg0, s32 *, 8)), s8 *, 0xD) = var_r2;
                    temp_r0 = *(s32 *)(temp_r1 + M2C_FIELD(__repair_hdr_arg0, s32 *, 8));
                    var_r6 |= sub_08020D44(temp_r0, arg1, arg2, M2C_FIELD(*temp_r0, s32 *, 8));
                    __block_var_r4 += 1;
                }
            } while (__block_var_r4 < (u32) *M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0), u32 **, 0x18));
        }
    }
    temp_r1_2 = *(s32 *)0x03005474;
    if (M2C_FIELD(temp_r1_2, u8 *, 0x40) != 0) {
        if ((var_r6 == 0) && ((temp_r1_3 = M2C_FIELD(temp_r1_2, M2C_UNK **, 4), (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r1_3, M2C_UNK **, 0x30), M2C_UNK **, 8), M2C_UNK **, 0x18), u8 *, 0x1B) != 0)) || (0x20 & M2C_FIELD(temp_r1_3, u16 *, 0xC)))) {
            temp_r0_2 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 4);
            var_r0 = M2C_FIELD(temp_r0_2, u8 *, 1) * M2C_FIELD(temp_r0_2, u16 *, 4) * 2;
            var_r2_2 = arg1;
            var_r6 = 1;
            if (var_r0 > 0) {
                do {
                    *var_r2_2 = 0;
                    (s8 *)var_r2_2 += 4;
                    var_r0 -= 4;
                } while (var_r0 > 0);
            }
        }
        var_r4_2 = M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0), u32 *, 0xC);
        if (var_r4_2 < (u32) (var_r4_2 + M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14))) {
            do {
                temp_r1_4 = var_r4_2 * 4;
                var_r2_3 = 0;
                if (var_r6 == 0) {
                    var_r2_3 = 1;
                }
                M2C_FIELD(*(s32 *)(temp_r1_4 + M2C_FIELD(__repair_hdr_arg0, s32 *, 8)), s8 *, 0xD) = var_r2_3;
                temp_r0_3 = *(s32 *)(temp_r1_4 + M2C_FIELD(__repair_hdr_arg0, s32 *, 8));
                var_r6 |= sub_08020D44(temp_r0_3, arg1, arg2, M2C_FIELD(*temp_r0_3, s32 *, 8));
                var_r4_2 += 1;
            } while (var_r4_2 < (u32) (M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0), u32 *, 0xC) + M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14)));
        }
    }
    temp_r0_2 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0);
    if (M2C_FIELD(M2C_FIELD(temp_r0_2, u32 **, 0x18), s32 *, 4) != 0) {
        if (var_r6 == 0) {
            temp_r0_5 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 4);
            var_r0_2 = M2C_FIELD(temp_r0_5, u8 *, 1) * M2C_FIELD(temp_r0_5, u16 *, 4) * 2;
            var_r1 = arg1;
            var_r6 = 1;
            if (var_r0_2 > 0) {
                do {
                    *var_r1 = 0;
                    (s8 *)var_r1 += 4;
                    var_r0_2 -= 4;
                } while (var_r0_2 > 0);
            }
        }
        var_r7 = 1;
        temp_r0_6 = *(s32 *)0x03005474;
        var_r1_2 = *(u8 *)(temp_r0_6 + 8 + (M2C_FIELD(temp_r0_6, s32 *, 0x10) * 4));
        if (M2C_FIELD(M2C_FIELD(var_r1_2, M2C_UNK **, 4), u8 *, 0x1F) != 0) {
            var_r4 = 0;
            var_r4_2 = M2C_FIELD(temp_r0_2, u32 *, 0xC);
            if (var_r4_2 > 0U) {
loop_24:
                if (M2C_FIELD(M2C_FIELD(var_r1_2, M2C_UNK **, 0xC), u8 *, 0x18) != 0) {
                    var_r7 = 0;
                }
                var_r1_2 += 4;
                var_r4 += 1;
                if ((var_r4 < var_r4_2) && (var_r7 != 0)) {
                    goto loop_24;
                }
            }
        }
        if (var_r7 == 0) {
            sub_08020654(arg0, arg1);
        }
    }
    if (M2C_FIELD(*(s32 *)0x03005474, u8 *, 0x41) == 0) {
        var_r4_4 = *M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0), u32 **, 0x18);
loop_35:
        if (var_r4_4 < (u32) M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0), u32 *, 0xC)) {
            temp_r1_5 = var_r4_4 * 4;
            var_r2_4 = 0;
            if (var_r6 == 0) {
                var_r2_4 = 1;
            }
            M2C_FIELD(*(s32 *)(temp_r1_5 + M2C_FIELD(__repair_hdr_arg0, s32 *, 8)), s8 *, 0xD) = var_r2_4;
            temp_r0_8 = *(s32 *)(temp_r1_5 + M2C_FIELD(__repair_hdr_arg0, s32 *, 8));
            var_r6 |= sub_08020D44(temp_r0_8, arg1, arg2, M2C_FIELD(*temp_r0_8, s32 *, 8));
            var_r4_4 += 1;
            goto loop_35;
        }
    }
    temp_r1_6 = *(s32 *)0x03005474;
    var_r2_5 = M2C_FIELD(temp_r1_6, u32 *, 0x180);
    if (var_r2_5 > 0x55U) {
        var_r2_5 = 0x55;
    }
    M2C_FIELD(temp_r1_6, u32 *, 0x180) = var_r2_5;
    if ((M2C_FIELD(temp_r1_6, s32 *, 0x17C) != 0) && (var_r2_5 != 0)) {
        sub_080206A4(arg0, arg1, var_r2_5, M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0), u32 *, 0xC));
    }
    temp_r1_7 = *(s32 *)0x03005474;
    if (M2C_FIELD(temp_r1_7, u8 *, 0x40) == 0) {
        if ((var_r6 == 0) && ((temp_r1_8 = M2C_FIELD(temp_r1_7, M2C_UNK **, 4), (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r1_8, M2C_UNK **, 0x30), M2C_UNK **, 8), M2C_UNK **, 0x18), u8 *, 0x1B) != 0)) || (0x20 & M2C_FIELD(temp_r1_8, u16 *, 0xC)))) {
            arg0 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 4);
            var_r0_3 = M2C_FIELD(arg0, u8 *, 1) * M2C_FIELD(arg0, u16 *, 4) * 2;
            var_r2_6 = arg1;
            var_r6 = 1;
            if (var_r0_3 > 0) {
                do {
                    *var_r2_6 = 0;
                    (s8 *)var_r2_6 += 4;
                    var_r0_3 -= 4;
                } while (var_r0_3 > 0);
            }
        }
        var_r4_5 = M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0), u32 *, 0xC);
        if (var_r4_5 < (u32) (var_r4_5 + M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14))) {
            do {
                temp_r1_9 = var_r4_5 * 4;
                var_r2_7 = 0;
                if (var_r6 == 0) {
                    var_r2_7 = 1;
                }
                M2C_FIELD(*(s32 *)(temp_r1_9 + M2C_FIELD(__repair_hdr_arg0, s32 *, 8)), s8 *, 0xD) = var_r2_7;
                temp_r0_10 = *(s32 *)(temp_r1_9 + M2C_FIELD(__repair_hdr_arg0, s32 *, 8));
                var_r6 |= sub_08020D44(temp_r0_10, arg1, arg2, M2C_FIELD(*temp_r0_10, s32 *, 8));
                var_r4_5 += 1;
            } while (var_r4_5 < (u32) (M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0), u32 *, 0xC) + M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14)));
        }
    }
    M2C_FIELD(*(s32 *)0x03005474, u8 *, 0x41) = 0U;
    return var_r6;
}
