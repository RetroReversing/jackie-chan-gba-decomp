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

M2C_UNK sub_08019560(void *);                       /* extern */
extern M2C_UNK sub_080196EC;

typedef struct {
    char pad0[0x20];
    void *m20;
    char pad24[0x20];
    s32 m44;
    char pad48[0x14];
    u32 m5C;
} Rec_sub_080197CC_arg0;
typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x4];
    u8 m28;
    char pad29[0x33];
    u32 m5C;
    char pad60[0x8];
    s32 m68;
    s32 m6C;
    s32 m70;
} Rec_sub_080197CC_var_r4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080197CC_temp_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080197CC_temp_r1;

extern s32 D_03000000;

void sub_080197CC(void *arg0) {
    s32 opk0_;
    u16 *var_r4;
    void *temp_r0;
    void *temp_r1;

    do { var_r4 = *(u16 **)0x03003E1C;
    if (var_r4 != NULL) {
        var_r4 = *var_r4 + D_03000000;
    }
    sub_08019560(arg0);
    if ((((Rec_sub_080197CC_arg0 *) arg0)->m44) == 0) {
        (((Rec_sub_080197CC_arg0 *) arg0)->m44) = 1;
    }
    if ((u32) (((Rec_sub_080197CC_var_r4 *) var_r4)->m5C) > (u32) (((Rec_sub_080197CC_arg0 *) arg0)->m5C)) {
        temp_r0 = (((Rec_sub_080197CC_var_r4 *) var_r4)->m18);
        (((Rec_sub_080197CC_temp_r0 *) temp_r0)->mC) = (u8) (1 | (((Rec_sub_080197CC_temp_r0 *) temp_r0)->mC));
    } else {
        temp_r1 = (((Rec_sub_080197CC_var_r4 *) var_r4)->m18);
        (((Rec_sub_080197CC_temp_r1 *) temp_r1)->mC) = (u8) (0xFE & (((Rec_sub_080197CC_temp_r1 *) temp_r1)->mC));
    }
    (((Rec_sub_080197CC_var_r4 *) var_r4)->m28) = (u8) (0x10 | (((Rec_sub_080197CC_var_r4 *) var_r4)->m28)); } while (0);
    (((Rec_sub_080197CC_var_r4 *) var_r4)->m68) = 0;
    (((Rec_sub_080197CC_var_r4 *) var_r4)->m70) = 0;
    (((Rec_sub_080197CC_var_r4 *) var_r4)->m6C) = 0x200;
    (((Rec_sub_080197CC_var_r4 *) var_r4)->m28) = (u8) (opk0_ = -2, opk0_ &= (((Rec_sub_080197CC_var_r4 *) var_r4)->m28));
    (((Rec_sub_080197CC_var_r4 *) var_r4)->m20) = 0;
    M2C_FIELD((((Rec_sub_080197CC_var_r4 *) var_r4)->m18), s8 *, 8) = 0x15;
    M2C_FIELD((((Rec_sub_080197CC_var_r4 *) var_r4)->m18), s8 *, 9) = 0;
    (((Rec_sub_080197CC_arg0 *) arg0)->m20) = &sub_080196EC;
}
