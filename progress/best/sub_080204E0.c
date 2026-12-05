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

typedef struct {
    char pad0[0xC];
    s8 mC;
    s8 mD;
    char padE[0x2];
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
    char pad2C[0x10];
    s32 m3C;
    char pad40[0x4];
    s32 m44;
    char pad48[0x4];
    s32 m4C;
    char pad50[0x2];
    s8 m52;
} Rec_sub_080204E0_arg0;

void sub_080204E0(const void *arg0) {
    s32 lit0_;
    s8 var_r1;

    (((Rec_sub_080204E0_arg0 *) arg0)->m44) = 0;
    lit0_ = 0xFF;
    (((Rec_sub_080204E0_arg0 *) arg0)->m15) = lit0_;
    (((Rec_sub_080204E0_arg0 *) arg0)->m3C) = 0;
    (((Rec_sub_080204E0_arg0 *) arg0)->m2A) = 0x8AD0;
    (((Rec_sub_080204E0_arg0 *) arg0)->m11) = 1;
    (((Rec_sub_080204E0_arg0 *) arg0)->m10) = 0;
    do { (((Rec_sub_080204E0_arg0 *) arg0)->m18) = -1;
    (((Rec_sub_080204E0_arg0 *) arg0)->mC) = 0;
    (((Rec_sub_080204E0_arg0 *) arg0)->m12) = 0;
    (((Rec_sub_080204E0_arg0 *) arg0)->mD) = 0;
    (((Rec_sub_080204E0_arg0 *) arg0)->m24) = 0;
    M2C_FIELD((arg0 + 0x24), s8 *, 1) = 0;
    (((Rec_sub_080204E0_arg0 *) arg0)->m4C) = 0x80000000;
    if (M2C_FIELD(*(void **)0x03005474, u8 *, 0x42) != 0) {
        var_r1 = 2;
    } else {
        var_r1 = 1;
    } } while (0);
    (((Rec_sub_080204E0_arg0 *) arg0)->m52) = var_r1;
}
