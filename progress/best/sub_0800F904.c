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

s32 randNext();                                 /* extern */
s32 randModulo(s32, s32);                         /* extern */
s32 objActorOutOfRange(void *, s32, s32);                 /* extern */
M2C_UNK actorSetupDefaults(void *);                       /* extern */
extern M2C_UNK sub_08010234;
extern M2C_UNK sub_080110A8;
extern M2C_UNK wanderFinishCallback;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x4];
    u8 m28;
    char pad29[0x1B];
    u32 m44;
    s32 m48;
    char pad4C[0xC];
    s32 m58;
    char pad5C[0xC];
    u32 m68;
    s32 m6C;
    s32 m70;
    char pad74[0x10];
    void *m84;
} Rec_sub_0800F904_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800F904_temp_r1_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800F904_temp_r1_3;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800F904_temp_r1_4;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_0800F904_var_r7;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800F904_temp_r2_2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800F904_temp_r1_5;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800F904_temp_r1_6;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800F904_temp_r1_8;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800F904_temp_r1_9;

extern u8 gRelocBase;

void sub_0800F904(void *arg0) {
    void *arg0_copy = arg0;
    M2C_UNK *var_r0_2;
    s32 var_r2;
    s32 var_r2_2;
    s32 temp_r3_2;
    s8 var_r6 = 0;
    u16 *temp_r1_7;
    
    u16 *var_r7;
    u32 temp_r2_3;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r1;
    u8 temp_r2;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r1_8;
    void *temp_r1_9;
    void *temp_r2_2;
    void *var_r0;
    void *var_r1;
    void *var_r1_2;

    temp_r1_7 = (((Rec_sub_0800F904_arg0 *) arg0)->m84);
    var_r7 = temp_r1_7;
    if (var_r7 != NULL)
    {
        var_r7 = *var_r7 + gRelocBase;
    }
    if (!((((Rec_sub_0800F904_arg0 *) arg0)->m58) & 1))
    {
        actorSetupDefaults(arg0);
        return;
    }
    temp_r1 = M2C_FIELD((((Rec_sub_0800F904_arg0 *) arg0)->m18), u8 *, 8);
    temp_r2_3 = 0xF;
    if (temp_r1 == temp_r2_3)
    {
        var_r6 = 1;
    }
    var_r0 = (void *)4;
    if (temp_r1_7 != NULL)
    {
        var_r0 = (void *)5;
    }
    if (temp_r1 != *(s32 *)(0x083C5260 + (s32) var_r0))
    {
        var_r2 = objActorOutOfRange(arg0, 0x5A, 0x10);
    }
    else
    {
        var_r2 = objActorOutOfRange(arg0, 0x3C, 8) | 0x80;
    }
    if (var_r2 != 0)
    {
        var_r2 = var_r2 | 0x80;
    }
    else
    {
        var_r2 = objActorOutOfRange(arg0_copy, 0x2D, 3);
    }
    if (var_r2 == 0)
    {
        if (var_r6 != 0)
        {
            {
block_59:
        (((Rec_sub_0800F904_arg0 *) arg0)->m20) = &sub_080110A8;
        return;
            }
        }
        var_r0_2 = &wanderFinishCallback;
        goto block_61;
    }
    if ((1 & var_r2) && !((((Rec_sub_0800F904_arg0 *) arg0)->m58) & 0x808))
    {
        (((Rec_sub_0800F904_arg0 *) arg0)->m70) = (s32) (((Rec_sub_0800F904_arg0 *) arg0)->m48);
        (((Rec_sub_0800F904_arg0 *) arg0)->m28) = (u8) (0x20 | (((Rec_sub_0800F904_arg0 *) arg0)->m28));
    }
    else if ((2 & var_r2) && !((((Rec_sub_0800F904_arg0 *) arg0)->m58) & 0x1010))
    {
        (((Rec_sub_0800F904_arg0 *) arg0)->m70) = (s32) (((Rec_sub_0800F904_arg0 *) arg0)->m48);
        ((struct { u8 lo_:5; u8 f_:1; u8 hi_:2; } *) &(((Rec_sub_0800F904_arg0 *) arg0)->m28))->f_ = 0;
    }
    else
    {
        (((Rec_sub_0800F904_arg0 *) arg0)->m70) = 0;
    }
    if ((4 & var_r2) && !((((Rec_sub_0800F904_arg0 *) arg0)->m58) & 0x404))
    {
        (((Rec_sub_0800F904_arg0 *) arg0)->m68) = (u32) (((Rec_sub_0800F904_arg0 *) arg0)->m44);
        (((Rec_sub_0800F904_arg0 *) arg0)->m28) = (u8) (8 | (((Rec_sub_0800F904_arg0 *) arg0)->m28));
        temp_r1_2 = (((Rec_sub_0800F904_arg0 *) arg0)->m18);
        (((Rec_sub_0800F904_temp_r1_2 *) temp_r1_2)->mC) = (u8) (1 | (((Rec_sub_0800F904_temp_r1_2 *) temp_r1_2)->mC));
    }
    else if ((8 & var_r2) && !((((Rec_sub_0800F904_arg0 *) arg0)->m58) & 0x202))
    {
        (((Rec_sub_0800F904_arg0 *) arg0)->m68) = (u32) (((Rec_sub_0800F904_arg0 *) arg0)->m44);
        (((Rec_sub_0800F904_arg0 *) arg0)->m28) = (u8) (-9 & (((Rec_sub_0800F904_arg0 *) arg0)->m28));
        temp_r1_3 = (((Rec_sub_0800F904_arg0 *) arg0)->m18);
        (((Rec_sub_0800F904_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0xFE & (((Rec_sub_0800F904_temp_r1_3 *) temp_r1_3)->mC));
    }
    else
    {
        (((Rec_sub_0800F904_arg0 *) arg0)->m68) = 0U;
    }
    if (var_r6 != 0)
    {
        if (randModulo(randNext(arg0), 0xFF) != 0)
        {
            return;
        }
goto block_59;
    }
    if (((((Rec_sub_0800F904_arg0 *) arg0)->m68) != 0) || ((((Rec_sub_0800F904_arg0 *) arg0)->m6C) != 0) || ((((Rec_sub_0800F904_arg0 *) arg0)->m70) != 0))
    {
        temp_r3_2 = 0x80 & var_r2;
        if (temp_r3_2 != 0)
        {
            (((Rec_sub_0800F904_arg0 *) arg0)->m68) = 0x350U;
            if ((((Rec_sub_0800F904_arg0 *) arg0)->m84) != NULL)
            {
                var_r1 = (void *)5;
            }
            else
            {
              var_r1 = (void *)4;
            }
            temp_r2 = *(s32 *)(0x083C5260 + (s32) var_r1);
            temp_r1_4 = (((Rec_sub_0800F904_arg0 *) arg0)->m18);
            if ((((Rec_sub_0800F904_temp_r1_4 *) temp_r1_4)->m8) != temp_r2)
            {
                (((Rec_sub_0800F904_temp_r1_4 *) temp_r1_4)->m8) = temp_r2;
                (((Rec_sub_0800F904_temp_r1_4 *) temp_r1_4)->m9) = 0;
                (((Rec_sub_0800F904_temp_r1_4 *) temp_r1_4)->mB) = 0;
                (((Rec_sub_0800F904_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0xF7 & (((Rec_sub_0800F904_temp_r1_4 *) temp_r1_4)->mC));
            }
            if ((((Rec_sub_0800F904_arg0 *) arg0)->m84) != NULL)
            {
                temp_r2_2 = (((Rec_sub_0800F904_var_r7 *) var_r7)->m18);
                if ((((Rec_sub_0800F904_temp_r2_2 *) temp_r2_2)->m8) != 2)
                {
                    (((Rec_sub_0800F904_temp_r2_2 *) temp_r2_2)->m8) = 2U;
                    (((Rec_sub_0800F904_temp_r2_2 *) temp_r2_2)->m9) = 0;
                    (((Rec_sub_0800F904_temp_r2_2 *) temp_r2_2)->mB) = 0;
                    (((Rec_sub_0800F904_temp_r2_2 *) temp_r2_2)->mC) = (u8) (0xF7 & (((Rec_sub_0800F904_temp_r2_2 *) temp_r2_2)->mC));
                }
            }
        }
        else
        {
            if ((((Rec_sub_0800F904_arg0 *) arg0)->m84) != NULL)
            {
                var_r1_2 = (void *)3;
            }
            else
            {
              var_r1_2 = (void *)2;
            }
            temp_r0 = *(s32 *)(0x083C5260 + (s32) var_r1_2);
            temp_r1_5 = (((Rec_sub_0800F904_arg0 *) arg0)->m18);
            if ((((Rec_sub_0800F904_temp_r1_5 *) temp_r1_5)->m8) != temp_r0)
            {
                (((Rec_sub_0800F904_temp_r1_5 *) temp_r1_5)->m8) = temp_r0;
                (((Rec_sub_0800F904_temp_r1_5 *) temp_r1_5)->m9) = temp_r3_2;
                (((Rec_sub_0800F904_temp_r1_5 *) temp_r1_5)->mB) = temp_r3_2;
                (((Rec_sub_0800F904_temp_r1_5 *) temp_r1_5)->mC) = (u8) (0xF7 & (((Rec_sub_0800F904_temp_r1_5 *) temp_r1_5)->mC));
            }
            if ((((Rec_sub_0800F904_arg0 *) arg0)->m84) != NULL)
            {
                temp_r1_6 = (((Rec_sub_0800F904_var_r7 *) var_r7)->m18);
                if ((((Rec_sub_0800F904_temp_r1_6 *) temp_r1_6)->m8) != 3)
                {
                    (((Rec_sub_0800F904_temp_r1_6 *) temp_r1_6)->m8) = 3U;
                    (((Rec_sub_0800F904_temp_r1_6 *) temp_r1_6)->m9) = temp_r3_2;
                    (((Rec_sub_0800F904_temp_r1_6 *) temp_r1_6)->mB) = temp_r3_2;
                    (((Rec_sub_0800F904_temp_r1_6 *) temp_r1_6)->mC) = (u8) (0xF7 & (((Rec_sub_0800F904_temp_r1_6 *) temp_r1_6)->mC));
                }
            }
        }
    }
    else
    {
        temp_r1_7 = (((Rec_sub_0800F904_arg0 *) arg0)->m84);
        temp_r0_2 = *(s32 *)(0x083C5260 + ((u32) (((s32)0 - (s32)temp_r1_7) | (s32) temp_r1_7) >> 0x1F));
        temp_r1_8 = (((Rec_sub_0800F904_arg0 *) arg0)->m18);
        if ((((Rec_sub_0800F904_temp_r1_8 *) temp_r1_8)->m8) != temp_r0_2)
        {
            (((Rec_sub_0800F904_temp_r1_8 *) temp_r1_8)->m8) = temp_r0_2;
            (((Rec_sub_0800F904_temp_r1_8 *) temp_r1_8)->m9) = var_r6;
            (((Rec_sub_0800F904_temp_r1_8 *) temp_r1_8)->mB) = var_r6;
            (((Rec_sub_0800F904_temp_r1_8 *) temp_r1_8)->mC) = (u8) (0xF7 & (((Rec_sub_0800F904_temp_r1_8 *) temp_r1_8)->mC));
        }
        if ((((Rec_sub_0800F904_arg0 *) arg0)->m84) != NULL)
        {
            temp_r1_9 = (((Rec_sub_0800F904_var_r7 *) var_r7)->m18);
            if ((((Rec_sub_0800F904_temp_r1_9 *) temp_r1_9)->m8) != 5)
            {
                (((Rec_sub_0800F904_temp_r1_9 *) temp_r1_9)->m8) = 5U;
                (((Rec_sub_0800F904_temp_r1_9 *) temp_r1_9)->m9) = var_r6;
                (((Rec_sub_0800F904_temp_r1_9 *) temp_r1_9)->mB) = var_r6;
                (((Rec_sub_0800F904_temp_r1_9 *) temp_r1_9)->mC) = (u8) (0xF7 & (((Rec_sub_0800F904_temp_r1_9 *) temp_r1_9)->mC));
            }
        }
        var_r0_2 = &sub_08010234;
block_61:
        (((Rec_sub_0800F904_arg0 *) arg0)->m20) = var_r0_2;
    }
    temp_r2_3 = (u32) ((((Rec_sub_0800F904_arg0 *) arg0)->m28) << 0x1C) >> 0x1F;
    if (temp_r2_3 == 0)
    {
        if ((((Rec_sub_0800F904_arg0 *) arg0)->m58) & 0x202)
        {
            (((Rec_sub_0800F904_arg0 *) arg0)->m68) = temp_r2_3;
        }
    }
    else if ((((Rec_sub_0800F904_arg0 *) arg0)->m58) & 0x404)
    {
        (((Rec_sub_0800F904_arg0 *) arg0)->m68) = 0U;
    }
}
