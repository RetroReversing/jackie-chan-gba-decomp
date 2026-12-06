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

s32 _08020F4C(s32, s32, u16, s32);                  /* extern */
M2C_UNK sub_08020D3C(s32 **, s32);                  /* extern */

typedef struct {
    void *m0;
    void *m4;
    s32 m8;
    s8 mC;
    s8 mD;
    s8 mE;
    s8 mF;
    s8 m10;
    s8 m11;
    s8 m12;
    char pad13[0x2];
    s8 m15;
    char pad16[0x2];
    s8 m18;
    char pad19[0xB];
    s8 m24;
    char pad25[0x5];
    s16 m2A;
    char pad2C[0x4];
    s16 m30;
    s16 m32;
    s16 m34;
    char pad36[0x6];
    s32 m3C;
    char pad40[0x4];
    s32 m44;
} Rec_sub_0801F9A4_arg0;
typedef struct {
    char pad0[0x1];
    s8 m1;
} Rec_sub_0801F9A4_temp_r0;

struct FixedRec_03003868 { s32 m0; s32 m4; };
void sub_0801F9A4(void *arg0) {
    s32 lit0_;
    s32 **temp_r0_2;
    s32 temp_r1;
    s32 temp_ret;
    u32 var_r4;
    void *temp_r0;
    void *temp;

    (((Rec_sub_0801F9A4_arg0 *) arg0)->m44) = 0;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->m11) = 1;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->m10) = 0;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->m3C) = 0;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->m2A) = 0x8AD0;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->m15) = 0xFF;
    lit0_ = -1;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->m18) = lit0_;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->mC) = 0;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->m12) = 0;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->mD) = 0;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->mF) = 0;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->mE) = 0;
    { temp = arg0 + 0x24; }
    temp_r0 = temp;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->m24) = 0;
    (((Rec_sub_0801F9A4_temp_r0 *) temp_r0)->m1) = 0;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->m34) = 0;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->m32) = 0;
    (((Rec_sub_0801F9A4_arg0 *) arg0)->m30) = 0;
    M2C_FIELD((temp_r0 + 1), s8 *, 0x2D) = 1;
    temp_ret = _08020F4C(0, 1, M2C_FIELD((((Rec_sub_0801F9A4_arg0 *) arg0)->m4), u16 *, 2), 0);
    temp_r1 = SECOND_REG(temp_ret);
    (((struct FixedRec_03003868 *)0x03003868)->m0) = temp_ret;
    (((struct FixedRec_03003868 *)0x03003868)->m4) = temp_r1;
    var_r4 = 0;
    while (var_r4 < (u32) M2C_FIELD((((Rec_sub_0801F9A4_arg0 *) arg0)->m0), u32 *, 0xC)) {
        temp_r0_2 = *(s32 *)((var_r4 * 4) + (((Rec_sub_0801F9A4_arg0 *) arg0)->m8));
        ((void (*)()) (**temp_r0_2))(temp_r0_2);
        var_r4 += 1;
    }
}
