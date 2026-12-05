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

extern M2C_UNK sub_0800B158;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x60];
    void *m84;
} Rec_sub_0800B268_arg0;
typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x16];
    void *m18;
} Rec_sub_0800B268_var_r0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800B268_temp_r1;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800B268_temp_r1_2;

extern s8 D_03000000;
extern s32 D_03005230;

void sub_0800B268(void *arg0) {
    s32 lit0_;
    s8 var_r3;
    u16 *var_r0;
    u16 *var_r1;
    void *temp_r1_1;
    void *temp_r1_2_;
    void *temp_r1_2;

    var_r1 = (((Rec_sub_0800B268_arg0 *) arg0)->m84);
    if (var_r1 != NULL) {
        if (var_r1 != NULL) {
            temp_r1_1 = (void *) D_03000000; var_r1 = *var_r1 + (u32) temp_r1_1;
        }
        var_r0 = var_r1;
    } else {
        var_r0 = NULL;
    }
    if (var_r0 != NULL) {
        if ((((Rec_sub_0800B268_var_r0 *) var_r0)->m1) == 4) {
            var_r3 = 0x46;
            temp_r1_2_ = (((Rec_sub_0800B268_var_r0 *) var_r0)->m18);
            lit0_ = 0xA;
            (((Rec_sub_0800B268_temp_r1 *) temp_r1_2_)->m8) = lit0_;
            (((Rec_sub_0800B268_temp_r1 *) temp_r1_2_)->m9) = 0;
            (((Rec_sub_0800B268_temp_r1 *) temp_r1_2_)->mB) = 0;
            (((Rec_sub_0800B268_temp_r1 *) temp_r1_2_)->mC) = (u8) (0xF7 & (((Rec_sub_0800B268_temp_r1 *) temp_r1_2_)->mC));
        } else {
            var_r3 = 0x45;
        }
    } else {
        var_r3 = 0x25;
    }
    D_03005230 = -1;
    temp_r1_2 = (((Rec_sub_0800B268_arg0 *) arg0)->m18);
    (((Rec_sub_0800B268_temp_r1_2 *) temp_r1_2)->m8) = var_r3;
    (((Rec_sub_0800B268_temp_r1_2 *) temp_r1_2)->m9) = 0;
    (((Rec_sub_0800B268_temp_r1_2 *) temp_r1_2)->mB) = 0;
    (((Rec_sub_0800B268_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_0800B268_temp_r1_2 *) temp_r1_2)->mC));
    (((Rec_sub_0800B268_arg0 *) arg0)->m20) = sub_0800B158;
}
