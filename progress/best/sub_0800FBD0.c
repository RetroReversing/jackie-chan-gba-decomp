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
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK sub_0800FD2C;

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
    s32 m70;
    char pad74[0x10];
    void *m84;
} Rec_sub_0800FBD0_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800FBD0_temp_r1;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800FBD0_temp_r1_2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800FBD0_temp_r1_3;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_0800FBD0_var_r7;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800FBD0_temp_r2_2;

void sub_0800FBD0(void *arg0_in, s32 arg1, s32 arg2) {
  void * arg0;
    void *arg0_copy = arg0_in;
    s32 var_r6;
    u16 *var_r7;
    s32 temp_r2 ;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r2_2;
    void *var_r1;
  arg0 = arg0_in;

    var_r7 = (((Rec_sub_0800FBD0_arg0 *) arg0)->m84);
    if (var_r7 != NULL)
    {
        var_r7 = *var_r7 + *(s32 *)0x03000000;
    }
    var_r6 = 0;
    if (!((((Rec_sub_0800FBD0_arg0 *) arg0)->m58) & 0x808) && (sub_0800397C(sub_08003964(), 0xFF) <= 0x7EU))
    {
        ((struct { u8 lo_:5; u8 f_:1; u8 hi_:2; } *) &(((Rec_sub_0800FBD0_arg0 *) arg0)->m28))->f_ = 1;
    }
    else if (!((((Rec_sub_0800FBD0_arg0 *) arg0)->m58) & 0x1010))
    {
        ((struct { u8 lo_:5; u8 f_:1; u8 hi_:2; } *) &(((Rec_sub_0800FBD0_arg0 *) arg0)->m28))->f_ = 0;
    }
    else
    {
        var_r6 = 1;
    }
    if (!((((Rec_sub_0800FBD0_arg0 *) arg0)->m58) & 0x404) && (sub_0800397C(sub_08003964(), 0xFF) <= 0x7EU))
    {
        ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &(((Rec_sub_0800FBD0_arg0 *) arg0)->m28))->f_ = 1;
        temp_r1 = (((Rec_sub_0800FBD0_arg0 *) arg0_copy)->m18);
        (((Rec_sub_0800FBD0_temp_r1 *) temp_r1)->mC) = (u8) (1 | (((Rec_sub_0800FBD0_temp_r1 *) temp_r1)->mC));
    }
    else if (!((((Rec_sub_0800FBD0_arg0 *) arg0)->m58) & 0x202))
    {
        ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &(((Rec_sub_0800FBD0_arg0 *) arg0)->m28))->f_ = 0;
        temp_r1_2 = (((Rec_sub_0800FBD0_arg0 *) arg0)->m18);
        (((Rec_sub_0800FBD0_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xFE & (((Rec_sub_0800FBD0_temp_r1_2 *) temp_r1_2)->mC));
    }
    else
    {
        var_r6 |= 2;
    }
    if (var_r6 == 3)
    {
        (((Rec_sub_0800FBD0_arg0 *) arg0)->m68) = 0;
        (((Rec_sub_0800FBD0_arg0 *) arg0)->m6C) = 0;
        (((Rec_sub_0800FBD0_arg0 *) arg0)->m70) = 0;
        return;
    }
    if ((((Rec_sub_0800FBD0_arg0 *) arg0)->m84) != NULL)
    {
        var_r1 = (void *)3;
    }
    else
    {
      var_r1 = (void *)2;
    }
    temp_r2 = *(s32 *)(0x083C5260 + (s32) var_r1);
    temp_r1_3 = (((Rec_sub_0800FBD0_arg0 *) arg0)->m18);
    if ((((Rec_sub_0800FBD0_temp_r1_3 *) temp_r1_3)->m8) != temp_r2)
    {
        (((Rec_sub_0800FBD0_temp_r1_3 *) temp_r1_3)->m8) = temp_r2;
        (((Rec_sub_0800FBD0_temp_r1_3 *) temp_r1_3)->m9) = 0;
        (((Rec_sub_0800FBD0_temp_r1_3 *) temp_r1_3)->mB) = 0;
        (((Rec_sub_0800FBD0_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0xF7 & (((Rec_sub_0800FBD0_temp_r1_3 *) temp_r1_3)->mC));
    }
    if ((((Rec_sub_0800FBD0_arg0 *) arg0)->m84) != NULL)
    {
        temp_r2_2 = (((Rec_sub_0800FBD0_var_r7 *) var_r7)->m18);
        if ((((Rec_sub_0800FBD0_temp_r2_2 *) temp_r2_2)->m8) != 3)
        {
            (((Rec_sub_0800FBD0_temp_r2_2 *) temp_r2_2)->m8) = 3U;
            (((Rec_sub_0800FBD0_temp_r2_2 *) temp_r2_2)->m9) = 0;
            (((Rec_sub_0800FBD0_temp_r2_2 *) temp_r2_2)->mB) = 0;
            (((Rec_sub_0800FBD0_temp_r2_2 *) temp_r2_2)->mC) = (u8) (0xF7 & (((Rec_sub_0800FBD0_temp_r2_2 *) temp_r2_2)->mC));
        }
    }
    (((Rec_sub_0800FBD0_arg0 *) arg0)->m68) = arg1;
    (((Rec_sub_0800FBD0_arg0 *) arg0)->m70) = arg2;
    (((Rec_sub_0800FBD0_arg0 *) arg0)->m4) = 0x78;
    (((Rec_sub_0800FBD0_arg0 *) arg0)->m20) = &sub_0800FD2C;
    ((void (*)()) ((((Rec_sub_0800FBD0_arg0 *) arg0)->m20)))(arg0);
}
