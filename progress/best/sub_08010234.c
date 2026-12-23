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
u32 sub_0800397C(s32, s32);                         /* extern */
extern M2C_UNK sub_08010388;

typedef struct {
    char pad0[0x4];
    s8 m4;
    char pad5[0x13];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x4];
    u8 m28;
    char pad29[0x2F];
    s32 m58;
    char pad5C[0xC];
    s32 m68;
    s32 m6C;
    u32 m70;
    char pad74[0x10];
    void *m84;
} Rec_sub_08010234_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010234_temp_r2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08010234_var_r7;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010234_temp_r1;

void sub_08010234(void *arg0) {
    s32 var_r6;
    u16 *var_r7;
    u8 temp_r0;
    void *temp_r1;
    void *temp_r2;
    void *var_r2;

    var_r7 = (((Rec_sub_08010234_arg0 *) arg0)->m84);
    if (var_r7 != NULL)
    {
        var_r6 = *(s32 *)0x03000000; var_r7 = *var_r7 + var_r6;
    }
    var_r6 = 0;
    (((Rec_sub_08010234_arg0 *) arg0)->m68) = (s32) (sub_0800397C(sub_08003964(), 0xFF) + 0x100);
    (((Rec_sub_08010234_arg0 *) arg0)->m70) = sub_0800397C(sub_08003964(), 0xFF);
    do { (((Rec_sub_08010234_arg0 *) arg0)->m4) = 0x78;
    if (!((((Rec_sub_08010234_arg0 *) arg0)->m58) & 0x808) && (sub_0800397C(sub_08003964(), 0xFF) <= 0x7EU))
    {
        (((Rec_sub_08010234_arg0 *) arg0)->m28) = (u8) (0x20 | (((Rec_sub_08010234_arg0 *) arg0)->m28));
    }
    else if (!((((Rec_sub_08010234_arg0 *) arg0)->m58) & 0x1010))
    {
        ((struct { u8 lo_:5; u8 f_:1; u8 hi_:2; } *) &(((Rec_sub_08010234_arg0 *) arg0)->m28))->f_ = 0;
    }
    else
    {
        var_r6 = 1;
    }
    if (!((((Rec_sub_08010234_arg0 *) arg0)->m58) & 0x404) && (sub_0800397C(sub_08003964(arg0), 0xFF) <= 0x7EU))
    {
        ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &(((Rec_sub_08010234_arg0 *) arg0)->m28))->f_ = 1;
    }
    else if (!((((Rec_sub_08010234_arg0 *) arg0)->m58) & 0x202))
    {
        ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &(((Rec_sub_08010234_arg0 *) arg0)->m28))->f_ = 0;
    }
    else
    {
        var_r6 |= 2;
    }
    if (var_r6 == 3)
    {
        (((Rec_sub_08010234_arg0 *) arg0)->m68) = 0;
        (((Rec_sub_08010234_arg0 *) arg0)->m6C) = 0;
        (((Rec_sub_08010234_arg0 *) arg0)->m70) = 0U;
        return;
    }
    (((Rec_sub_08010234_arg0 *) arg0)->m4) = (s8) (sub_0800397C(sub_08003964(), 0x1E) + 0xA);
    if ((((Rec_sub_08010234_arg0 *) arg0)->m84) != NULL)
    {
        var_r2 = (void *)3;
    }
    else
    {
      var_r2 = (void *)2;
    }
    temp_r0 = *(s32 *)(0x083C5260 + (s32) var_r2);
    temp_r2 = (((Rec_sub_08010234_arg0 *) arg0)->m18);
    if ((((Rec_sub_08010234_temp_r2 *) temp_r2)->m8) != temp_r0)
    {
        (((Rec_sub_08010234_temp_r2 *) temp_r2)->m8) = temp_r0;
        (((Rec_sub_08010234_temp_r2 *) temp_r2)->m9) = 0;
        (((Rec_sub_08010234_temp_r2 *) temp_r2)->mB) = 0;
        (((Rec_sub_08010234_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_08010234_temp_r2 *) temp_r2)->mC));
    } } while (0);
    if ((((Rec_sub_08010234_arg0 *) arg0)->m84) != NULL)
    {
        temp_r1 = (((Rec_sub_08010234_var_r7 *) var_r7)->m18);
        if ((((Rec_sub_08010234_temp_r1 *) temp_r1)->m8) != 3)
        {
            (((Rec_sub_08010234_temp_r1 *) temp_r1)->m8) = 3U;
            (((Rec_sub_08010234_temp_r1 *) temp_r1)->m9) = 0;
            (((Rec_sub_08010234_temp_r1 *) temp_r1)->mB) = 0;
            (((Rec_sub_08010234_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_08010234_temp_r1 *) temp_r1)->mC));
        }
    }
    (((Rec_sub_08010234_arg0 *) arg0)->m20) = &sub_08010388;
}
