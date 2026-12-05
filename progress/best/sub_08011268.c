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

extern M2C_UNK sub_0801134C;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x4];
    u8 m28;
    char pad29[0x33];
    u32 m5C;
    char pad60[0x24];
    void *m84;
} Rec_sub_08011268_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08011268_temp_r1_2;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_08011268_temp_r0;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08011268_var_r3;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08011268_temp_r2_3;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_08011268_temp_r1_3;
typedef struct {
    char pad0[0x5C];
    u32 m5C;
} Rec_sub_08011268_var_r0;

extern s8 D_03000000;

void sub_08011268(void *arg0) {
    s32 temp_r1;
    s32 var_r0_3;
    u16 *temp_r2;
    u16 *var_r0;
    u16 *var_r3;
    u32 temp_r0_2;
    u32 temp_r1_4;
    u8 temp_r2_2;
    void *temp_r0;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r2_3;
    void *var_r0_2;
    s32 temp;
    int temp2;

    var_r3 = (((Rec_sub_08011268_arg0 *) arg0)->m84);
    temp_r2 = var_r3;
    temp = D_03000000;
    temp_r1 = temp;
    if (var_r3 != NULL) {
        temp2 = *var_r3 + temp_r1;
        var_r3 = temp2;
    }
    var_r0 = *(u16 **)0x03003E1C;
    if (var_r0 != NULL) {
        var_r0 = *var_r0 + temp_r1;
    }
    var_r0_2 = (void *)2;
    if (temp_r2 != NULL) {
        var_r0_2 = (void *)3;
    }
    temp_r2_2 = *(s32 *)(0x083C5260 + (s32) var_r0_2);
    temp_r1_2 = (((Rec_sub_08011268_arg0 *) arg0)->m18);
    if ((((Rec_sub_08011268_temp_r1_2 *) temp_r1_2)->m8) != temp_r2_2) {
        (((Rec_sub_08011268_temp_r1_2 *) temp_r1_2)->m8) = temp_r2_2;
        (((Rec_sub_08011268_temp_r1_2 *) temp_r1_2)->m9) = 0;
        (((Rec_sub_08011268_temp_r1_2 *) temp_r1_2)->mB) = 0;
        (((Rec_sub_08011268_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_08011268_temp_r1_2 *) temp_r1_2)->mC));
    }
    temp_r0 = (((Rec_sub_08011268_arg0 *) arg0)->m18);
    (((Rec_sub_08011268_temp_r0 *) temp_r0)->m10) = (u8) ((((Rec_sub_08011268_temp_r0 *) temp_r0)->m10) | 8);
    if ((((Rec_sub_08011268_arg0 *) arg0)->m84) != NULL) {
        temp_r2_3 = (((Rec_sub_08011268_var_r3 *) var_r3)->m18);
        if ((((Rec_sub_08011268_temp_r2_3 *) temp_r2_3)->m8) != 3) {
            (((Rec_sub_08011268_temp_r2_3 *) temp_r2_3)->m8) = 3U;
            (((Rec_sub_08011268_temp_r2_3 *) temp_r2_3)->m9) = 0;
            (((Rec_sub_08011268_temp_r2_3 *) temp_r2_3)->mC) = (u8) (0xF7 & (((Rec_sub_08011268_temp_r2_3 *) temp_r2_3)->mC));
            (((Rec_sub_08011268_temp_r2_3 *) temp_r2_3)->mB) = 0;
        }
        temp_r1_3 = (((Rec_sub_08011268_var_r3 *) var_r3)->m18);
        (((Rec_sub_08011268_temp_r1_3 *) temp_r1_3)->m10) = (u8) (8 | (((Rec_sub_08011268_temp_r1_3 *) temp_r1_3)->m10));
    }
    temp_r1_4 = (((Rec_sub_08011268_arg0 *) arg0)->m5C);
    temp_r0_2 = (((Rec_sub_08011268_var_r0 *) var_r0)->m5C);
    if (temp_r1_4 < temp_r0_2) {
        s8 *var_r1 = arg0 + 0x28;
        var_r0_3 = 8 | (((Rec_sub_08011268_arg0 *) arg0)->m28);
        goto block_16;
    }
    if (temp_r1_4 > temp_r0_2) {
do {
        s8 *var_r1 = arg0 + 0x28;
        var_r0_3 = -9 & (((Rec_sub_08011268_arg0 *) arg0)->m28);
block_16:
        *var_r1 = var_r0_3;
} while (0);
}
    (((Rec_sub_08011268_arg0 *) arg0)->m20) = &sub_0801134C;
}
