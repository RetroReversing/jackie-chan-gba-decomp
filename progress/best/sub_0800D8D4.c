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

extern M2C_UNK sub_0800D804;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x44];
    s32 m68;
    char pad6C[0x4];
    s32 m70;
    char pad74[0x10];
    void *m84;
    char pad88[0x50];
    u8 mD8_lo:1; u8 mD8_bit1:1; u8 mD8_hi:6;
} Rec_sub_0800D8D4_arg0;
typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x16];
    void *m18;
    char pad1C[0xC];
    u8 m28;
} Rec_sub_0800D8D4_var_r12;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800D8D4_temp_r1;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800D8D4_temp_r1_2;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800D8D4_temp_r1_3;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800D8D4_temp_r1_4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800D8D4_temp_r1_5;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800D8D4_temp_r1_6;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800D8D4_temp_r1_7;

extern s32 D_03000000;

void sub_0800D8D4(void *arg0) {
    s32 lit2_;
    s32 lit1_;
    s32 lit0_;
    s32 opk0_;
    
    s8 var_r0;
    u16 *var_r12;
    u16 *var_r1;
    u8 temp_r0;
    void *temp_r1_1;
    void *temp_r1_2_;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r1_7;
    int temp;
    void *temp2;

    var_r1 = (((Rec_sub_0800D8D4_arg0 *) arg0)->m84);
    if (var_r1 != NULL) {
        if (var_r1 != NULL) {
            temp2 = (void *) D_03000000;
            temp_r1_1 = temp2; temp = *var_r1 + (u32) temp_r1_1;
            var_r1 = temp;
        }
        var_r12 = var_r1;
        temp_r0 = (((Rec_sub_0800D8D4_var_r12 *) var_r12)->m1);
    } else {
        var_r12 = NULL;
        temp_r0 = (((Rec_sub_0800D8D4_var_r12 *) var_r12)->m1);
    }
    if (temp_r0 == 4) {
        temp_r1_2_ = (((Rec_sub_0800D8D4_arg0 *) arg0)->m18);
        lit0_ = 0x30;
        (((Rec_sub_0800D8D4_temp_r1 *) temp_r1_2_)->m8) = lit0_;
        (((Rec_sub_0800D8D4_temp_r1 *) temp_r1_2_)->m9) = 0;
        (((Rec_sub_0800D8D4_temp_r1 *) temp_r1_2_)->mB) = 0;
        (((Rec_sub_0800D8D4_temp_r1 *) temp_r1_2_)->mC) = (u8) (0xF7 & (((Rec_sub_0800D8D4_temp_r1 *) temp_r1_2_)->mC));
        temp_r1_2 = (((Rec_sub_0800D8D4_var_r12 *) var_r12)->m18);
        (((Rec_sub_0800D8D4_temp_r1_2 *) temp_r1_2)->m8) = 1;
        (((Rec_sub_0800D8D4_temp_r1_2 *) temp_r1_2)->m9) = 0;
        (((Rec_sub_0800D8D4_temp_r1_2 *) temp_r1_2)->mB) = 0;
        (((Rec_sub_0800D8D4_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_0800D8D4_temp_r1_2 *) temp_r1_2)->mC));
    } else {
        if (temp_r0 == 2) {
            temp_r1_3 = (((Rec_sub_0800D8D4_arg0 *) arg0)->m18);
            lit1_ = 0x3B;
            (((Rec_sub_0800D8D4_temp_r1_3 *) temp_r1_3)->m8) = lit1_;
            (((Rec_sub_0800D8D4_temp_r1_3 *) temp_r1_3)->m9) = 0;
            (((Rec_sub_0800D8D4_temp_r1_3 *) temp_r1_3)->mB) = 0;
            do { do { M2C_FIELD((((Rec_sub_0800D8D4_arg0 *) arg0)->m18), s8 *, 0xC) = 0xF7 & (((Rec_sub_0800D8D4_temp_r1_3 *) temp_r1_3)->mC); } while (0); } while (0);
        } else {
          s8 var_r0_2_;
            temp_r1_4 = (((Rec_sub_0800D8D4_arg0 *) arg0)->m18);
            lit2_ = 0x41;
            (((Rec_sub_0800D8D4_temp_r1_4 *) temp_r1_4)->m8) = lit2_;
            (((Rec_sub_0800D8D4_temp_r1_4 *) temp_r1_4)->m9) = 0;
            (((Rec_sub_0800D8D4_temp_r1_4 *) temp_r1_4)->mB) = 0;
            var_r0_2_ = 0xF7 & (((Rec_sub_0800D8D4_temp_r1_4 *) temp_r1_4)->mC);
          M2C_FIELD((((Rec_sub_0800D8D4_arg0 *) arg0)->m18), s8 *, 0xC) = var_r0_2_;
        }
    }
    if (1 & M2C_FIELD((((Rec_sub_0800D8D4_arg0 *) arg0)->m18), u8 *, 0xC)) {
        if ((((Rec_sub_0800D8D4_var_r12 *) var_r12)->m1) == 1) {
s8 *var_r1_2;

            temp_r1_5 = (((Rec_sub_0800D8D4_var_r12 *) var_r12)->m18);
            (((Rec_sub_0800D8D4_temp_r1_5 *) temp_r1_5)->mC) = (u8) (0xFE & (((Rec_sub_0800D8D4_temp_r1_5 *) temp_r1_5)->mC));
            var_r1_2 = (void *) ((0x14) + (s32) var_r12);
            *var_r1_2 = (opk0_ = -9, opk0_ &= (((Rec_sub_0800D8D4_var_r12 *) var_r12)->m28));
        } else {
s8 *var_r1_2;

            temp_r1_7 = (((Rec_sub_0800D8D4_var_r12 *) var_r12)->m18);
            (((Rec_sub_0800D8D4_temp_r1_7 *) temp_r1_7)->mC) = (u8) ((((Rec_sub_0800D8D4_temp_r1_7 *) temp_r1_7)->mC) | 1);
            var_r1_2 = (void *) ((0x28) + (s32) var_r12);
            *var_r1_2 = (8 | (((Rec_sub_0800D8D4_var_r12 *) var_r12)->m28));
        }
    } else if ((((Rec_sub_0800D8D4_var_r12 *) var_r12)->m1) != 1) {
s8 *var_r1_2;

        temp_r1_6 = (((Rec_sub_0800D8D4_var_r12 *) var_r12)->m18);
        (((Rec_sub_0800D8D4_temp_r1_6 *) temp_r1_6)->mC) = (u8) (0xFE & (((Rec_sub_0800D8D4_temp_r1_6 *) temp_r1_6)->mC));
        var_r1_2 = (void *) ((0x28) + (s32) var_r12);
        *var_r1_2 = (-9 & (((Rec_sub_0800D8D4_var_r12 *) var_r12)->m28));
    } else {
s8 *var_r1_2;

        temp_r1_7 = (((Rec_sub_0800D8D4_var_r12 *) var_r12)->m18);
        (((Rec_sub_0800D8D4_temp_r1_7 *) temp_r1_7)->mC) = (u8) ((((Rec_sub_0800D8D4_temp_r1_7 *) temp_r1_7)->mC) | 1);
        var_r1_2 = (void *) ((0x28) + (s32) var_r12);
        *var_r1_2 = (8 | (((Rec_sub_0800D8D4_var_r12 *) var_r12)->m28));
    }
    (((Rec_sub_0800D8D4_arg0 *) arg0)->m68) = 0;
    (((Rec_sub_0800D8D4_arg0 *) arg0)->m70) = 0;
    (((Rec_sub_0800D8D4_arg0 *) arg0)->m20) = &sub_0800D804;
    if ((((Rec_sub_0800D8D4_var_r12 *) var_r12)->m1) == 4) {
        (((Rec_sub_0800D8D4_arg0 *) arg0)->mD8_bit1) = 1;
    }
}
