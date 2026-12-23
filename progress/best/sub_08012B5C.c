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

s32 objActorOutOfRange(void *, s32, s32);                  /* extern */
s32 spriteOffscreenX(void *);                           /* extern */
s32 sub_08014298(void *, void (*)(void *));         /* extern */
s32 sub_08014354(void *, void (*)(void *));         /* extern */
M2C_UNK actorSetupDefaultsCopy(void *);                       /* extern */
extern M2C_UNK sub_08013C48;
extern M2C_UNK objFinishTimedAnim;

typedef struct {
    char pad0[0x5];
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x4];
    u8 m28;
    char pad29[0x1B];
    s32 m44;
    s32 m48;
    char pad4C[0xC];
    s32 m58;
    char pad5C[0xC];
    s32 m68;
    s32 m6C;
    s32 m70;
    char pad74[0x10];
    void *m84;
} Rec_sub_08012B5C_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08012B5C_temp_r1;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08012B5C_var_r1;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08012B5C_temp_r1_2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08012B5C_temp_r1_3;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08012B5C_temp_r2_3;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08012B5C_temp_r1_4;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08012B5C_temp_r1_5;

extern s8 gRelocBase;

void sub_08012B5C(void *arg0) {
    M2C_UNK *var_r0;
    s32 temp_r2;
    s32 var_r0_2;
    s32 temp_r0;
    u16 *var_r1;
    u8 temp_r0_2;
    u8 temp_r0_3;
    s32 temp_r2_2 ;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r2_3;
    s32 temp;

    var_r1 = (((Rec_sub_08012B5C_arg0 *) arg0)->m84);
    if (var_r1 != NULL) {
do {
        var_r1 = (gRelocBase) + (*var_r1);
} while (0);
}
    if (!((((Rec_sub_08012B5C_arg0 *) arg0)->m58) & 1)) {
        actorSetupDefaultsCopy(arg0);
        return;
    }
    (((Rec_sub_08012B5C_arg0 *) arg0)->m6C) = 0;
    temp_r0 = objActorOutOfRange(arg0, 0x2D, 3);
    if (temp_r0 == 0) {
        temp_r0_2 = *(s32 *)(0x030053C0 + ((((Rec_sub_08012B5C_arg0 *) arg0)->m5) * 0xC));
        temp_r1 = (((Rec_sub_08012B5C_arg0 *) arg0)->m18);
        if ((((Rec_sub_08012B5C_temp_r1 *) temp_r1)->m8) != temp_r0_2) {
            (((Rec_sub_08012B5C_temp_r1 *) temp_r1)->m8) = temp_r0_2;
            (((Rec_sub_08012B5C_temp_r1 *) temp_r1)->m9) = temp_r0;
            (((Rec_sub_08012B5C_temp_r1 *) temp_r1)->mB) = temp_r0;
            (((Rec_sub_08012B5C_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_08012B5C_temp_r1 *) temp_r1)->mC));
        }
        if ((((Rec_sub_08012B5C_arg0 *) arg0)->m84) != NULL) {
            temp_r1_2 = (((Rec_sub_08012B5C_var_r1 *) var_r1)->m18);
            if ((((Rec_sub_08012B5C_temp_r1_2 *) temp_r1_2)->m8) != 7) {
                (((Rec_sub_08012B5C_temp_r1_2 *) temp_r1_2)->m8) = 7U;
                (((Rec_sub_08012B5C_temp_r1_2 *) temp_r1_2)->m9) = temp_r0;
                (((Rec_sub_08012B5C_temp_r1_2 *) temp_r1_2)->mB) = temp_r0;
                (((Rec_sub_08012B5C_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_08012B5C_temp_r1_2 *) temp_r1_2)->mC));
            }
        }
        var_r0 = &objFinishTimedAnim;
        goto block_46;
    }
    if ((temp_r0 & 1) && !((((Rec_sub_08012B5C_arg0 *) arg0)->m58) & 0x808)) {
        (((Rec_sub_08012B5C_arg0 *) arg0)->m70) = (s32) (((Rec_sub_08012B5C_arg0 *) arg0)->m48);
        (((Rec_sub_08012B5C_arg0 *) arg0)->m28) = (u8) (0x20 | (((Rec_sub_08012B5C_arg0 *) arg0)->m28));
    } else if ((2 & temp_r0) && !((((Rec_sub_08012B5C_arg0 *) arg0)->m58) & 0x1010)) {
        (((Rec_sub_08012B5C_arg0 *) arg0)->m70) = (s32) (((Rec_sub_08012B5C_arg0 *) arg0)->m48);
        ((struct { u8 lo_:5; u8 f_:1; u8 hi_:2; } *) &(((Rec_sub_08012B5C_arg0 *) arg0)->m28))->f_ = 0;
    } else {
        (((Rec_sub_08012B5C_arg0 *) arg0)->m70) = 0;
    }
    if ((4 & temp_r0) && !((((Rec_sub_08012B5C_arg0 *) arg0)->m58) & 0x404)) {
        s32 var_r0_2_arm;
        if (sub_08014298(arg0, sub_08012B5C) != 0) {
            return;
        }
        var_r0_2_arm = (((Rec_sub_08012B5C_arg0 *) arg0)->m44);
        (((Rec_sub_08012B5C_arg0 *) arg0)->m68) = var_r0_2; goto block_24;
    }
    if ((8 & temp_r0) && !((((Rec_sub_08012B5C_arg0 *) arg0)->m58) & 0x202)) {
        s32 var_r0_2_a1;
        if (sub_08014354(arg0, sub_08012B5C) != 0) {
            return;
        }
        (((Rec_sub_08012B5C_arg0 *) arg0)->m68) = (((Rec_sub_08012B5C_arg0 *) arg0)->m44); goto block_24;
    }
    (((Rec_sub_08012B5C_arg0 *) arg0)->m68) = 0;
block_24:
    if (((((Rec_sub_08012B5C_arg0 *) arg0)->m68) != 0) || ((((Rec_sub_08012B5C_arg0 *) arg0)->m6C) != 0) || (temp_r2 = (((Rec_sub_08012B5C_arg0 *) arg0)->m70), (temp_r2 != 0))) {
        if (spriteOffscreenX(arg0) != 0) {
            (((Rec_sub_08012B5C_arg0 *) arg0)->m68) = (s32) ((((Rec_sub_08012B5C_arg0 *) arg0)->m68) * 4);
        }
        temp_r2_2 = *(s32 *)(0x030053C0 + ((((Rec_sub_08012B5C_arg0 *) arg0)->m5) * 0xC));
        temp_r2_2 += 4;
        temp_r1_3 = (((Rec_sub_08012B5C_arg0 *) arg0)->m18);
        if ((((Rec_sub_08012B5C_temp_r1_3 *) temp_r1_3)->m8) != temp_r2_2) {
            (((Rec_sub_08012B5C_temp_r1_3 *) temp_r1_3)->m8) = temp_r2_2;
            (((Rec_sub_08012B5C_temp_r1_3 *) temp_r1_3)->m9) = 0;
            (((Rec_sub_08012B5C_temp_r1_3 *) temp_r1_3)->mB) = 0;
            (((Rec_sub_08012B5C_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0xF7 & (((Rec_sub_08012B5C_temp_r1_3 *) temp_r1_3)->mC));
        }
        if ((((Rec_sub_08012B5C_arg0 *) arg0)->m84) != NULL) {
            temp_r2_3 = (((Rec_sub_08012B5C_var_r1 *) var_r1)->m18);
            if ((((Rec_sub_08012B5C_temp_r2_3 *) temp_r2_3)->m8) != 1) {
                (((Rec_sub_08012B5C_temp_r2_3 *) temp_r2_3)->m8) = 1U;
                (((Rec_sub_08012B5C_temp_r2_3 *) temp_r2_3)->m9) = 0;
                (((Rec_sub_08012B5C_temp_r2_3 *) temp_r2_3)->mB) = 0;
                (((Rec_sub_08012B5C_temp_r2_3 *) temp_r2_3)->mC) = (u8) (0xF7 & (((Rec_sub_08012B5C_temp_r2_3 *) temp_r2_3)->mC));
            }
        }
    } else {
        temp_r0_3 = *(s32 *)(0x030053C0 + ((((Rec_sub_08012B5C_arg0 *) arg0)->m5) * 0xC));
        temp_r1_4 = (((Rec_sub_08012B5C_arg0 *) arg0)->m18);
        if ((((Rec_sub_08012B5C_temp_r1_4 *) temp_r1_4)->m8) != temp_r0_3) {
            (((Rec_sub_08012B5C_temp_r1_4 *) temp_r1_4)->m8) = temp_r0_3;
            (((Rec_sub_08012B5C_temp_r1_4 *) temp_r1_4)->m9) = (s8) temp_r2;
            (((Rec_sub_08012B5C_temp_r1_4 *) temp_r1_4)->mB) = (s8) temp_r2;
            (((Rec_sub_08012B5C_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0xF7 & (((Rec_sub_08012B5C_temp_r1_4 *) temp_r1_4)->mC));
        }
        if ((((Rec_sub_08012B5C_arg0 *) arg0)->m84) != NULL) {
            temp_r1_5 = (((Rec_sub_08012B5C_var_r1 *) var_r1)->m18);
            if ((((Rec_sub_08012B5C_temp_r1_5 *) temp_r1_5)->m8) != 7) {
                (((Rec_sub_08012B5C_temp_r1_5 *) temp_r1_5)->m8) = 7U;
                (((Rec_sub_08012B5C_temp_r1_5 *) temp_r1_5)->m9) = (s8) temp_r2;
                (((Rec_sub_08012B5C_temp_r1_5 *) temp_r1_5)->mB) = (s8) temp_r2;
                (((Rec_sub_08012B5C_temp_r1_5 *) temp_r1_5)->mC) = (u8) (0xF7 & (((Rec_sub_08012B5C_temp_r1_5 *) temp_r1_5)->mC));
            }
        }
        var_r0 = &sub_08013C48;
block_46:
        (((Rec_sub_08012B5C_arg0 *) arg0)->m20) = var_r0;
    }
}
