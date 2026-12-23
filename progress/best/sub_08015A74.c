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

s32 sub_08003964();                                 /* extern */
s32 sub_0800397C(s32, s32);                          /* extern */
void *sub_0801BDEC(s32, s32);                       /* extern */
extern M2C_UNK sub_08015C34;
extern M2C_UNK sub_08015CDC;
extern M2C_UNK sub_08015D20;
extern M2C_UNK sub_08015D24;
extern M2C_UNK sub_08015D28;
extern M2C_UNK sub_08015D2C;

typedef struct {
    u8 m0;
    char pad1[0x3];
    s8 m4;
    char pad5[0xF];
    s32 m14;
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x10];
    void *m34;
    void *m38;
    void *m3C;
    void *m40;
    s32 m44;
    s32 m48;
} Rec_sub_08015A74_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08015A74_temp_r1;

void sub_08015A74(void *arg0) {
    void *arg0_copy = arg0;
    M2C_UNK *var_r6;
    s32 var_r1;
    void *temp_r1;
    M2C_UNK *__base_sub_08015CDC;

    __base_sub_08015CDC = &sub_08015CDC;

    var_r1 = 0;
    (((Rec_sub_08015A74_arg0 *) arg0)->m34) = &sub_08015D20;
    (((Rec_sub_08015A74_arg0 *) arg0)->m38) = &sub_08015D24;
    (((Rec_sub_08015A74_arg0 *) arg0)->m3C) = &sub_08015D28;
    (((Rec_sub_08015A74_arg0 *) arg0)->m40) = &sub_08015D2C;
    var_r1 = (((Rec_sub_08015A74_arg0 *) arg0)->m14);
    if (var_r1 != 0x37) {
        if (var_r1 != 0x4C) {
            var_r6 = NULL;
        } else {
            var_r1 = 0x41;
            var_r6 = &sub_08015C34;
        }
    } else {
        var_r1 = 0x71;
        var_r6 = __base_sub_08015CDC;
    }
    (((Rec_sub_08015A74_arg0 *) arg0)->m18) = sub_0801BDEC(var_r1, 0x03004B20);
    (((Rec_sub_08015A74_arg0 *) arg0)->m4) = sub_0800397C(sub_08003964(), 3);
    (((Rec_sub_08015A74_arg0 *) arg0_copy)->m44) = 0;
    (((Rec_sub_08015A74_arg0 *) arg0)->m48) = (s32) sub_0800397C(sub_08003964(), 5);
    (((Rec_sub_08015A74_arg0 *) arg0)->m0) = (u8) (0x10 | (((Rec_sub_08015A74_arg0 *) arg0)->m0));
    temp_r1 = (((Rec_sub_08015A74_arg0 *) arg0)->m18);
    (((Rec_sub_08015A74_temp_r1 *) temp_r1)->m8) = 0;
    (((Rec_sub_08015A74_temp_r1 *) temp_r1)->m9) = 0;
    (((Rec_sub_08015A74_temp_r1 *) temp_r1)->mB) = 0;
    (((Rec_sub_08015A74_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_08015A74_temp_r1 *) temp_r1)->mC));
    (((Rec_sub_08015A74_arg0 *) arg0)->m20) = var_r6;
}
