/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct {
    u8 m0;
    u8 m1;
    char pad2[0x12];
    s32 m14;
    void *m18;
} Rec_sub_08003CA4_temp_r4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08003CA4_temp_r3;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_08003CA4_temp_r2_2;

struct FixedRec_03003E30 { u8 pad0[0x5]; s8 m5; s16 m6; u8 pad8[0x1]; s8 m9; s16 mA; };
void sub_08003CA4(u8 *arg0, s32 arg1) {
    s32 sp0;
    s32 var_r6;
    u8 *var_r1;
    u8 temp_r2;
    u8 temp_r2_3;
    u8 temp_r3_2;
    void *temp_r2_2;
    void *temp_r3;
    void *temp_r4;

    var_r6 = 0;
    if ((s32) *(u16 *)0x03004BB0 > 0) {
        sp0 = arg1 & 8;
        var_r1 = arg0;
        do {
            temp_r4 = *(s32 *)(0x03004BC0 + (var_r6 * 4));
            *var_r1 = 0;
            if (((((Rec_sub_08003CA4_temp_r4 *) temp_r4)->m14) != 0x96) || (sp0 != 0)) {
                temp_r3 = (((Rec_sub_08003CA4_temp_r4 *) temp_r4)->m18);
                if (temp_r3 != NULL) {
                    temp_r2 = (((Rec_sub_08003CA4_temp_r3 *) temp_r3)->mC);
                    if (!(0x10 & temp_r2)) {
                        if ((arg1 & 1) || ((arg1 & 2) && ((((Rec_sub_08003CA4_temp_r4 *) temp_r4)->m1) == 0))) {
                            (((Rec_sub_08003CA4_temp_r3 *) temp_r3)->mC) = (u8) (temp_r2 | 0x10);
                        }
                    } else {
                        *var_r1 = 1;
                    }
                }
                temp_r2_2 = (((Rec_sub_08003CA4_temp_r4 *) temp_r4)->m18);
                temp_r3_2 = (((Rec_sub_08003CA4_temp_r2_2 *) temp_r2_2)->m10);
                if (!(2 & temp_r3_2)) {
                    if (temp_r2_2 != NULL) {
                        (((Rec_sub_08003CA4_temp_r2_2 *) temp_r2_2)->m10) = (u8) (temp_r3_2 | 2);
                    }
                } else {
                    *var_r1 |= 4;
                }
                temp_r2_3 = (((Rec_sub_08003CA4_temp_r4 *) temp_r4)->m0);
                if ((temp_r2_3 << 0x1F) == 0) {
                    (((Rec_sub_08003CA4_temp_r4 *) temp_r4)->m0) = (u8) (1 | temp_r2_3);
                } else {
                    *var_r1 |= 2;
                }
            }
            var_r1 += 1;
            var_r6 += 1;
        } while (var_r6 < (s32) *(u16 *)0x03004BB0);
    }
    if (8 & arg1) {
        (((struct FixedRec_03003E30 *)0x03003E30)->m6) = 0;
        (((struct FixedRec_03003E30 *)0x03003E30)->m5) = 0;
        (((struct FixedRec_03003E30 *)0x03003E30)->mA) = 0;
        (((struct FixedRec_03003E30 *)0x03003E30)->m9) = 0;
    }
}
