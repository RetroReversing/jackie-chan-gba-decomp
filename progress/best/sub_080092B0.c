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

M2C_UNK sub_080007A8();                             /* extern */
M2C_UNK sub_0802145C(M2C_UNK *, s32, s32);          /* extern */
M2C_UNK sub_080214BC(u16 **, s32, s32);             /* extern */

extern u8 D_03005134[];

extern s32 D_03000000;
extern u8 D_03005128;

void sub_080092B0(void) {
    u16 *sp0;
    u16 *sp8;
    M2C_UNK spC;
    s32 var_r3_2;
    s8 temp_r2;
    s8 var_r0;
    s8 var_r1;
    u16 **var_r5;
    u16 *temp_r0_2;
    u16 *temp_r0_3;
    u16 *var_r0_2;
    u16 *var_r1_2;
    u16 *var_r3;
    u32 temp_r0;
    u32 var_r4;
    
    u8 *var_r1_3;
    s32 temp;

    sub_080214BC(&sp0, 0, 0xC);
    sub_0802145C(&spC, 0x080229A0, 3);
    sub_080007A8();
    var_r1 = 0;
    temp = (s32) D_03005128;
    if (temp > 0) {
        { long long phantom_wide = var_r3_2; }
        __repair_rows_: {
            temp_r2 = var_r1;
            var_r3 = *(s32 *)(D_03005134 + (temp_r2 * 8));
            if (var_r3 != NULL) {
                var_r3 = *var_r3 + D_03000000;
            }
            if ((s32) temp_r2 <= 0xD) {
              s8 var_r0_1;
                var_r0_1 = temp_r2 + 2;
              M2C_FIELD(M2C_FIELD(var_r3, M2C_UNK **, 0x18), s8 *, 2) = var_r0_1;
            } else {
              s8 var_r0_2_;
                var_r0_2_ = 0xF;
              M2C_FIELD(M2C_FIELD(var_r3, M2C_UNK **, 0x18), s8 *, 2) = var_r0_2_;
            }
            
            if (M2C_FIELD(var_r3, s32 *, 0x14) == 0x10) {
                sp0 = var_r3;
            }
            if (M2C_FIELD(var_r3, s32 *, 0x14) == 0x11) {
                sp8 = var_r3;
            }
            temp_r0 = (var_r1 << 0x18) + 0x01000000;
            var_r1 = (s8) (temp_r0 >> 0x18);
        }
if ((s32) ((s32) temp_r0 >> 0x18) < (s32) D_03005128) goto __repair_rows_;
    }
    var_r1_2 = M2C_FIELD(sp0, u16 **, 0x84);
    if (var_r1_2 != NULL) {
        if (var_r1_2 != NULL) {
            var_r1_2 = *var_r1_2 + D_03000000;
        }
        var_r0_2 = var_r1_2;
    } else {
        var_r0_2 = NULL;
    }
    sp0 = var_r0_2;
    /*__repair_loop_weight*/do { var_r4 = 0; } while (0);
    var_r5 = &sp0;
    loop_0: {
        temp_r0_2 = *var_r5;
        if (temp_r0_2 != NULL) {
            temp = M2C_FIELD(M2C_FIELD(temp_r0_2, M2C_UNK **, 0x18), u8 *, 2);
            do { var_r3_2 = 2; } while (0);
            if ((u32) temp < (u32) M2C_FIELD(&sp0, u8 *, 0xD)) {
                var_r1_3 = &spC;
                var_r1_3 += 1;
loop_21:
                M2C_FIELD(var_r1_3, u8 *, 1) = (u8) M2C_FIELD(var_r1_3, u8 *, 0);
                do { var_r1_3 -= 1; } while (0);
                do { var_r3_2 -= 1; } while (0);
                if (var_r3_2 != 0) {
                    if ((u32) temp < (u32) *var_r1_3) {
                        goto loop_21;
                    }
                }
            }
            *(&spC + var_r3_2) = temp;
        }
        do { var_r5 += 4; } while (0);
        do { var_r4 += 1; } while (0);
    } if (var_r4 <= 2U) { goto loop_0; }
    do { var_r4 = 0; } while (0);
    var_r5 = &sp0;
    __repair_rows: {
        temp_r0_3 = *var_r5;
        if (temp_r0_3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r0_3, M2C_UNK **, 0x18), u8 *, 2) = (u8) *(&spC + var_r4);
        }
        do { var_r5 += 4; } while (0);
        do { var_r4 += 1; } while (0);
    }
if (var_r4 <= 2U) goto __repair_rows;
}
