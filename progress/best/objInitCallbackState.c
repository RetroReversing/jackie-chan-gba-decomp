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

extern M2C_UNK sub_0800B9D0;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0xC];
    s16 m30;
    char pad32[0x36];
    s32 m68;
    s32 m6C;
    s32 m70;
    char pad74[0x10];
    void *m84;
    char pad88[0x50];
    u8 mD8_lo:2; u8 mD8_bit2:1; u8 mD8_hi:5;
    char padD9[0x7];
    s32 mE0;
} Rec_sub_0800BD7C_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800BD7C_var_r1;
typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x16];
    void *m18;
    char pad1C[0xC];
    u8 m28;
    u8 m29_bit0:1; u8 m29_hi:7;
} Rec_sub_0800BD7C_var_r4;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800BD7C_temp_r1_2;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800BD7C_temp_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800BD7C_temp_r1_3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800BD7C_temp_r1_4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800BD7C_temp_r1_5;

void objInitCallbackState(void *arg0) {
    s32 lit0_;
    s8 *var_r1_2;
    s32 var_r0_2;
    u16 *temp_r1;
    u16 *var_r4;
    u32 temp_r5;
    u8 *temp_r2;
    s32 temp_r3;
    s32 var_r0 ;
    void *temp_r0;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *var_r1;

    temp_r1 = (((Rec_sub_0800BD7C_arg0 *) arg0)->m84);
    if (temp_r1 != NULL) {
        var_r4 = temp_r1;
        if (var_r4 != NULL) {
            var_r4 = *var_r4 + *(s32 *)0x03000000;
        }
    } else {
        var_r4 = NULL;
    }
    (((Rec_sub_0800BD7C_arg0 *) arg0)->m30) = 0;
    *(s32 *)0x03000C14 = 0;
    *(s32 *)0x03005230 = 0;
    (((Rec_sub_0800BD7C_arg0 *) arg0)->mD8_bit2) = 0;
    (((Rec_sub_0800BD7C_arg0 *) arg0)->m68) = 0;
    (((Rec_sub_0800BD7C_arg0 *) arg0)->m6C) = 0;
    (((Rec_sub_0800BD7C_arg0 *) arg0)->m70) = 0;
    do { temp_r2 = (arg0 + 0xD8) - 0xB0; } while (0);
    temp_r3 = *temp_r2;
    temp_r5 = (u32) (temp_r3 << 0x1C) >> 0x1F;
    if (temp_r5 != (1 & M2C_FIELD((((Rec_sub_0800BD7C_arg0 *) arg0)->m18), u8 *, 0xC))) {
        if (temp_r5 != 0) {
            var_r0 = -9 & temp_r3;
        } else {
            var_r0 = 8 | temp_r3;
        }
        *temp_r2 = var_r0;
    }
    *temp_r2 = 1 | *temp_r2 | 0x10;
    lit0_ = 0;
    (((Rec_sub_0800BD7C_arg0 *) arg0)->mE0) = lit0_;
    *(u8 *)((arg0 + 0xE0) - 0xB5) = 0;
    if (var_r4 == NULL) {
        var_r1 = (((Rec_sub_0800BD7C_arg0 *) arg0)->m18);
        (((Rec_sub_0800BD7C_var_r1 *) var_r1)->m8) = 0x18;
        (((Rec_sub_0800BD7C_var_r1 *) var_r1)->m9) = (s8) var_r4;
        (((Rec_sub_0800BD7C_var_r1 *) var_r1)->mB) = (s8) var_r4;
        goto block_15;
    }
    if ((((Rec_sub_0800BD7C_var_r4 *) var_r4)->m1) == 4) {
        temp_r1_2 = (((Rec_sub_0800BD7C_arg0 *) arg0)->m18);
        (((Rec_sub_0800BD7C_temp_r1_2 *) temp_r1_2)->m8) = 0x26;
        (((Rec_sub_0800BD7C_temp_r1_2 *) temp_r1_2)->m9) = 0;
        (((Rec_sub_0800BD7C_temp_r1_2 *) temp_r1_2)->mB) = 0;
        (((Rec_sub_0800BD7C_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_0800BD7C_temp_r1_2 *) temp_r1_2)->mC));
        temp_r0 = (((Rec_sub_0800BD7C_var_r4 *) var_r4)->m18);
        (((Rec_sub_0800BD7C_temp_r0 *) temp_r0)->m8) = 0;
        (((Rec_sub_0800BD7C_temp_r0 *) temp_r0)->m9) = 0;
        (((Rec_sub_0800BD7C_temp_r0 *) temp_r0)->mB) = 0;
        (((Rec_sub_0800BD7C_temp_r0 *) temp_r0)->mC) = (u8) (0xF7 & (((Rec_sub_0800BD7C_temp_r0 *) temp_r0)->mC));
    } else {
        var_r1 = (((Rec_sub_0800BD7C_arg0 *) arg0)->m18);
        (((Rec_sub_0800BD7C_var_r1 *) var_r1)->m8) = 0x43;
        (((Rec_sub_0800BD7C_var_r1 *) var_r1)->m9) = 0;
        (((Rec_sub_0800BD7C_var_r1 *) var_r1)->mB) = 0;
block_15:
        (((Rec_sub_0800BD7C_var_r1 *) var_r1)->mC) = (u8) (0xF7 & (((Rec_sub_0800BD7C_var_r1 *) var_r1)->mC));
    }
    if (var_r4 != NULL) {
        temp_r1_3 = (((Rec_sub_0800BD7C_var_r4 *) var_r4)->m18);
        (*((u8 *) (((char *) temp_r1_3) + 0xC))) = (u8) (0xEF & (*((u8 *) (((char *) temp_r1_3) + 0xC))));
        if (1 & M2C_FIELD((((Rec_sub_0800BD7C_arg0 *) arg0)->m18), u8 *, 0xC)) {
            temp_r1_4 = (((Rec_sub_0800BD7C_var_r4 *) var_r4)->m18);
            (((Rec_sub_0800BD7C_temp_r1_4 *) temp_r1_4)->mC) = (u8) (1 | (((Rec_sub_0800BD7C_temp_r1_4 *) temp_r1_4)->mC));
            var_r1_2 = var_r4;
            var_r1_2 += 0x28;
            var_r0_2 = 8 | (((Rec_sub_0800BD7C_var_r4 *) var_r4)->m28);
        } else {
            temp_r1_5 = (((Rec_sub_0800BD7C_var_r4 *) var_r4)->m18);
            (((Rec_sub_0800BD7C_temp_r1_5 *) temp_r1_5)->mC) = (u8) (0xFE & (((Rec_sub_0800BD7C_temp_r1_5 *) temp_r1_5)->mC));
            var_r1_2 = var_r4;
            var_r1_2 += 0x28;
            var_r0_2 = -9 & (((Rec_sub_0800BD7C_var_r4 *) var_r4)->m28);
        }
        *var_r1_2 = var_r0_2;
        (((Rec_sub_0800BD7C_var_r4 *) var_r4)->m29_bit0) = 0;
    }
    (((Rec_sub_0800BD7C_arg0 *) arg0)->m20) = &sub_0800B9D0;
}
