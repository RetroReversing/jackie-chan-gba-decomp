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
s32 sub_0800397C(s32, s32);                         /* extern */
M2C_UNK sub_08011738(void *);                       /* extern */
M2C_UNK sub_08018F94(s32);                          /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK sub_08009A10;
extern M2C_UNK sub_08010808;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    u8 m28;
    u8 m29;
    char pad2A[0x2];
    u8 m2C;
    char pad2D[0x3B];
    u32 m68;
    u32 m6C;
    u32 m70;
    char pad74[0x10];
    void *m84;
} Rec_sub_080106C4_arg0;
typedef struct {
    char pad0[0x4];
    u8 m4;
    char pad5[0x13];
    void *m18;
    char pad1C[0x64];
    u32 m80;
} Rec_sub_080106C4_var_r1;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080106C4_temp_r1_2;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_080106C4_temp_r1_4;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080106C4_temp_r1_5;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080106C4_temp_r0_2;

void sub_080106C4(void *arg0) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u16 *var_r1;
    signed char temp_r3;
    
    s32 temp_r1 ;
    u8 temp_r1_3;
    void *temp_r0_2;
    void *temp_r1_2;
    void *temp_r1_4;
    void *temp_r1_5;

    do { var_r1 = (((Rec_sub_080106C4_arg0 *) arg0)->m84); } while (0);
    if (var_r1 != NULL) {
        var_r1 = *var_r1 + *(s32 *)0x03000000;
    }
    do { do { temp_r1 = (((Rec_sub_080106C4_arg0 *) arg0)->m29); } while (0); } while (0);
    temp_r3 = (u32) (temp_r1 << 0x1D) >> 0x1F;
    if (temp_r3 != 0) {
        return;
    }
    (((Rec_sub_080106C4_arg0 *) arg0)->m29) = (u8) (-2 & temp_r1);
    (((Rec_sub_080106C4_arg0 *) arg0)->m28) = (u8) ((0x80 | (((Rec_sub_080106C4_arg0 *) arg0)->m28)) & ~1);
    (((Rec_sub_080106C4_arg0 *) arg0)->m68) = temp_r3;
    (((Rec_sub_080106C4_arg0 *) arg0)->m6C) = temp_r3;
    (((Rec_sub_080106C4_arg0 *) arg0)->m70) = temp_r3;
    do { if ((((Rec_sub_080106C4_arg0 *) arg0)->m84) != NULL) {
        do { temp_r1_2 = (((Rec_sub_080106C4_var_r1 *) var_r1)->m18);
        if ((((Rec_sub_080106C4_temp_r1_2 *) temp_r1_2)->m8) != 6) {
            (((Rec_sub_080106C4_temp_r1_2 *) temp_r1_2)->m8) = 6U;
            (((Rec_sub_080106C4_temp_r1_2 *) temp_r1_2)->m9) = (s8) temp_r3;
            (((Rec_sub_080106C4_temp_r1_2 *) temp_r1_2)->mB) = (s8) temp_r3;
            (((Rec_sub_080106C4_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_080106C4_temp_r1_2 *) temp_r1_2)->mC));
        }
        (((Rec_sub_080106C4_var_r1 *) var_r1)->m4) = (u8) (2 | (((Rec_sub_080106C4_var_r1 *) var_r1)->m4));
        (((Rec_sub_080106C4_var_r1 *) var_r1)->m80) = temp_r3;
        (((Rec_sub_080106C4_arg0 *) arg0)->m84) = (u16 *) temp_r3; } while (0);
        (((Rec_sub_080106C4_arg0 *) arg0)->m29) = (u8) (8 | (((Rec_sub_080106C4_arg0 *) arg0)->m29));
    } } while (0);
    do { do { temp_r1_3 = (((Rec_sub_080106C4_arg0 *) arg0)->m2C); } while (0); } while (0);
    if (temp_r1_3 == 0) {
        sub_08018F94(0x15);
        do { do { temp_r1_4 = (((Rec_sub_080106C4_arg0 *) arg0)->m18); } while (0); } while (0);
        (((Rec_sub_080106C4_temp_r1_4 *) temp_r1_4)->m10) = (u8) (0xF7 & (((Rec_sub_080106C4_temp_r1_4 *) temp_r1_4)->m10));
        goto block_13;
    }
    if (!(7 & temp_r1_3)) {
        (((Rec_sub_080106C4_arg0 *) arg0)->m2C) = (u8) (0xF8 & temp_r1_3);
        sub_08018F94(0x1D);
        temp_r1_3 = *(u8 *)0x03005124;
        if (temp_r1_3 != 0) {
            *(u8 *)0x03005124 = temp_r1_3 - 1;
        }
block_13:
        sub_08011738(arg0);
        return;
    }
    if (sub_0800397C(sub_08003964(), 0xFF) <= 0x7E) {
        do { sub_08018F94(0x1C);
        do { do { temp_r1_5 = (((Rec_sub_080106C4_arg0 *) arg0)->m18); } while (0); } while (0);
        (((Rec_sub_080106C4_temp_r1_5 *) temp_r1_5)->m8) = 8;            dead_count_0++;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
 } while (0);
        (((Rec_sub_080106C4_temp_r1_5 *) temp_r1_5)->m9) = 0;
        (((Rec_sub_080106C4_temp_r1_5 *) temp_r1_5)->mB) = 0;
        (((Rec_sub_080106C4_temp_r1_5 *) temp_r1_5)->mC) = (u8) (0xF7 & (((Rec_sub_080106C4_temp_r1_5 *) temp_r1_5)->mC));
    } else {
        sub_08018F94(0x1B);
        temp_r0_2 = (((Rec_sub_080106C4_arg0 *) arg0)->m18);
        (((Rec_sub_080106C4_temp_r0_2 *) temp_r0_2)->m8) = 7;
        (((Rec_sub_080106C4_temp_r0_2 *) temp_r0_2)->m9) = 0;
        (((Rec_sub_080106C4_temp_r0_2 *) temp_r0_2)->mB) = 0;
        (((Rec_sub_080106C4_temp_r0_2 *) temp_r0_2)->mC) = (u8) (0xF7 & (((Rec_sub_080106C4_temp_r0_2 *) temp_r0_2)->mC));
    }
    (((Rec_sub_080106C4_arg0 *) arg0)->m24) = sub_08010808;
    (((Rec_sub_080106C4_arg0 *) arg0)->m20) = &sub_08009A10;
    do { do { do { ((void (*)()) ((((Rec_sub_080106C4_arg0 *) arg0)->m20)))(arg0); } while (0); } while (0); } while (0);
}
