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

u8 objSetAnimTier();                                  /* extern */
M2C_UNK actorSetAnimState(u8);                           /* extern */
u16 *spriteCreateAt(s32);                             /* extern */
M2C_UNK sub_08004D28(M2C_UNK *, M2C_UNK *, u16 *, u16 *); /* extern */
M2C_UNK sub_08008F0C(void *, u32);                  /* extern */
M2C_UNK addPendingNumber(void *, u16);                  /* extern */
M2C_UNK objTryAllocSlot(s32);                          /* extern */
M2C_UNK screenRunUntilBPressed(s32);                          /* extern */
void *sub_0801C2F8(s32, void *);                    /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */

typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x16];
    void *m18;
} Rec_sub_08004F10_sp14;
typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x60];
    void *m7C;
} Rec_sub_08004F10_arg1;
typedef struct {
    char pad0[0x2];
    u8 m2;
} Rec_sub_08004F10_temp_r0;
typedef struct {
    char pad0[0x2];
    u8 m2;
} Rec_sub_08004F10_temp_r0_2;
typedef struct {
    char pad0[0x1];
    s8 m1;
    s8 m2;
    u8 m3;
    u8 m4;
} Rec_sub_08004F10_var_r1;
typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x16];
    void *m18;
    char pad1C[0x74];
    s32 m90;
} Rec_sub_08004F10_arg2;
typedef struct {
    char pad0[0x2];
    u8 m2;
} Rec_sub_08004F10_temp_r0_3;
typedef struct {
    char pad0[0x1];
    s8 m1;
    s8 m2;
    u8 m3;
    u8 m4;
} Rec_sub_08004F10_var_r2_2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08004F10_var_r0_2;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08004F10_temp_r2_2;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_sub_08004F10_temp_r3_3;
typedef struct {
    char pad0[0xFC];
    s32 mFC;
} Rec_sub_08004F10_sp1C;

void sub_08004F10(void *arg0, void *arg1, void *arg2, u8 arg3, s32 arg4) {
char *__repair_addr;

    s32 opk0_;
    u32 lit_3004B20 = 0x3004B20;
    u16 sp0;
    M2C_UNK sp4;
    M2C_UNK spC;
    
    u32 sp18;
    void *sp1C;
    u16 *sp20;
    u8 *sp24;
    u16 *var_r0_2;
    u16 temp_r4;
    u16 temp_r4_2;
    u32 var_r0_3;
    u32 var_r4;
    u8 *var_r10;
    u8 *var_r1;
    u8 *var_r1_2;
    u8 *var_r2_2;
    u8 temp_r2;
    u8 temp_r2_3;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 var_r0;
    u8 var_r2;
    u8 var_r2_3;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r2_2;
    void *temp_r3_3;
    (void)&sp18;
    sp18 = (u32) arg3;
    sp1C = NULL;
    if ((((Rec_sub_08004F10_sp14 *) arg0)->m1) == 3)
    {
        sp1C = arg0;
    }
    temp_r0 = sub_0801C2F8(lit_3004B20, (((Rec_sub_08004F10_arg1 *) arg1)->m18));
    temp_r2 = (((Rec_sub_08004F10_temp_r0 *) temp_r0)->m2);
    if (temp_r2 == 0)
    {
        sp20 = &sp0 + 2;
        var_r10 = arg1 + 0x28;
        sp24 = arg2 + 0x29;
        goto block_9;
    }
    var_r1 = temp_r0 + 0xC;
    var_r0 = 0;
    sp20 = &sp0 + 2;
    var_r10 = arg1 + 0x28;
    sp24 = arg2 + 0x29;
loop_5:
    if (*var_r1 != 1)
    {
        var_r0 += 1;
        var_r1 += 5;
        if ((u32) var_r0 >= (u32) temp_r2)
        {
            var_r1 = NULL;
        }
        else
        {
            goto loop_5;
        }
    }
    if (var_r1 == NULL)
    {
block_9:
        temp_r0_2 = sub_0801C2F8(lit_3004B20, (((Rec_sub_08004F10_arg1 *) arg1)->m18));
        temp_r3 = (((Rec_sub_08004F10_temp_r0_2 *) temp_r0_2)->m2);
        if (temp_r3 == 0)
        {
            var_r1 = NULL;
        }
        else
        {
            var_r1 = temp_r0_2 + 0xC;
            var_r2 = 0;
loop_12:
            if (*var_r1 != 0)
            {
                var_r2 += 1;
                var_r1 += 5;
                if ((u32) var_r2 >= (u32) temp_r3)
                {
                    var_r1 = NULL;
                }
                else
                {
                    goto loop_12;
                }
            }
        }
    }
__repair_addr = (char *)((((Rec_sub_08004F10_arg1 *) arg1)->m18));

    if (opk0_ = 1, opk0_ &= M2C_FIELD(__repair_addr, u8 *, 0xC))
    {
        sp4 = (s16) (M2C_FIELD((((Rec_sub_08004F10_arg1 *) arg1)->m18), u16 *, 0xE) - ((((Rec_sub_08004F10_var_r1 *) var_r1)->m3) + (((Rec_sub_08004F10_var_r1 *) var_r1)->m1)));
        M2C_FIELD(&sp4, s16 *, 2) = (s16) (M2C_FIELD((((Rec_sub_08004F10_arg1 *) arg1)->m18), u16 *, 0x12) + (((Rec_sub_08004F10_var_r1 *) var_r1)->m2));
        M2C_FIELD(&sp4, s16 *, 4) = (s16) (((Rec_sub_08004F10_var_r1 *) var_r1)->m3);
        do { M2C_FIELD(&sp4, s16 *, 6) = (s16) (((Rec_sub_08004F10_var_r1 *) var_r1)->m4); } while (0);
    }
else
{
do
{
        sp4 = (s16) (M2C_FIELD((((Rec_sub_08004F10_arg1 *) arg1)->m18), u16 *, 0xE) + (((Rec_sub_08004F10_var_r1 *) var_r1)->m1));
        M2C_FIELD(&sp4, s16 *, 2) = (s16) (M2C_FIELD((((Rec_sub_08004F10_arg1 *) arg1)->m18), u16 *, 0x12) + (((Rec_sub_08004F10_var_r1 *) var_r1)->m2));
        M2C_FIELD(&sp4, s16 *, 4) = (s16) (((Rec_sub_08004F10_var_r1 *) var_r1)->m3);
        M2C_FIELD(&sp4, s16 *, 6) = (s16) (((Rec_sub_08004F10_var_r1 *) var_r1)->m4);
} while (0);
}
    temp_r0_3 = sub_0801C2F8(lit_3004B20, (((Rec_sub_08004F10_arg2 *) arg2)->m18));
    temp_r3_2 = (((Rec_sub_08004F10_temp_r0_3 *) temp_r0_3)->m2);
    if (temp_r3_2 == 0)
    {
        var_r2_2 = NULL;
    }
    else
    {
        var_r1_2 = temp_r0_3 + 0xC;
        var_r2_3 = 0;
        for (;;) {
            if (*var_r1_2 != 0)
            {
                var_r2_3 += 1;
                var_r1_2 += 5;
                if ((u32) var_r2_3 >= (u32) temp_r3_2)
                {
                    var_r2_2 = NULL;
                }
                else
                {
                    continue;
                }
            }
            else
            {
                var_r2_2 = var_r1_2;
            }
            break;
        }
    }
    if (opk0_ = 1, opk0_ &= M2C_FIELD((((Rec_sub_08004F10_arg2 *) arg2)->m18), u8 *, 0xC))
    {
        spC = (s16) (M2C_FIELD((((Rec_sub_08004F10_arg2 *) arg2)->m18), u16 *, 0xE) - ((((Rec_sub_08004F10_var_r2_2 *) var_r2_2)->m3) + (((Rec_sub_08004F10_var_r2_2 *) var_r2_2)->m1)));
    }
    else
    {
        spC = (s16) (M2C_FIELD((((Rec_sub_08004F10_arg2 *) arg2)->m18), u16 *, 0xE) + (((Rec_sub_08004F10_var_r2_2 *) var_r2_2)->m1));
    }
    M2C_FIELD(&spC, s16 *, 2) = (s16) (M2C_FIELD((((Rec_sub_08004F10_arg2 *) arg2)->m18), u16 *, 0x12) + (((Rec_sub_08004F10_var_r2_2 *) var_r2_2)->m2));
    M2C_FIELD(&spC, s16 *, 4) = (s16) (((Rec_sub_08004F10_var_r2_2 *) var_r2_2)->m3);
    M2C_FIELD(&spC, s16 *, 6) = (s16) (((Rec_sub_08004F10_var_r2_2 *) var_r2_2)->m4);
    { u16 *__fence_sp20; do { __fence_sp20 = sp20; } while (0); sub_08004D28(&sp4, &spC, &sp0, __fence_sp20); }
    ((struct { u8 lo_:2; u8 f_:1; u8 hi_:5; } *) &*var_r10)->f_ = 1;
    (((Rec_sub_08004F10_arg1 *) arg1)->m7C) = arg2;
    if ((s32) (*sp24 << 0x1D) < 0)
    {
      var_r4 = 3;
    }
    else
    {
        var_r4 = 2;
        if (sp18 > 3U)
        {
            var_r4 = 0;
            if (sp18 <= 4U)
            {
                var_r4 = 1;
            }
        }
    }
    if (var_r4 > 3U)
    {
        screenRunUntilBPressed(0x080226E8);
loop_34:
        goto loop_34;
    }
    var_r0_2 = spriteCreateAt(0x17);
    if (var_r0_2 != NULL)
    {
        temp_r2_2 = (void *) *(s32 *)0x03000000; var_r0_2 = *var_r0_2 + (u32) temp_r2_2;
    }
    temp_r2_2 = (((Rec_sub_08004F10_var_r0_2 *) var_r0_2)->m18);
    (((Rec_sub_08004F10_temp_r2_2 *) temp_r2_2)->m8) = (s8) var_r4;
    (((Rec_sub_08004F10_temp_r2_2 *) temp_r2_2)->m9) = 0;
    (((Rec_sub_08004F10_temp_r2_2 *) temp_r2_2)->mB) = 0;
    (((Rec_sub_08004F10_temp_r2_2 *) temp_r2_2)->mC) = (u8) (opk0_ = 0xF7, opk0_ &= (((Rec_sub_08004F10_temp_r2_2 *) temp_r2_2)->mC));
    M2C_FIELD((((Rec_sub_08004F10_var_r0_2 *) var_r0_2)->m18), s8 *, 2) = 0;
    M2C_FIELD((((Rec_sub_08004F10_var_r0_2 *) var_r0_2)->m18), u8 *, 0x15) = (u8) M2C_FIELD((((Rec_sub_08004F10_sp14 *) arg0)->m18), u8 *, 0x15);
    M2C_FIELD((((Rec_sub_08004F10_var_r0_2 *) var_r0_2)->m18), u8 *, 0x23) = (u8) M2C_FIELD((((Rec_sub_08004F10_sp14 *) arg0)->m18), u8 *, 0x23);
    if ((s32) (*sp24 << 0x1D) < 0)
    {
        objTryAllocSlot(0x21);
        return;
    }
    objTryAllocSlot(0x22);
    if ((sp1C != NULL) && (arg4 != 0))
    {
        temp_r3_3 = (arg4 * 4) + 0x03004FE0;
        temp_r4 = (((Rec_sub_08004F10_temp_r3_3 *) temp_r3_3)->m2);
        var_r0_3 = temp_r4 >> 6;
        temp_r2_3 = (((Rec_sub_08004F10_arg2 *) arg2)->m1);
        if ((temp_r2_3 == 1) || (temp_r2_3 == 7))
        {
            if ((var_r0_3 == 0) && ((u32) temp_r4 > 0x32U))
            {
                var_r0_3 = 1;
            }
            temp_r4 = temp_r4 - var_r0_3;
            (((Rec_sub_08004F10_temp_r3_3 *) temp_r3_3)->m2) = temp_r4;
            (((Rec_sub_08004F10_sp1C *) sp1C)->mFC) = (s32) ((((Rec_sub_08004F10_sp1C *) sp1C)->mFC) + 1);
            addPendingNumber(arg2, (u16) (objSetAnimTier() * temp_r4));
        }
        actorSetAnimState(*(s32 *)(0x03004FE0 + (arg4 * 4)));
    }
    sub_08008F0C(arg2, sp18);
    if ((((Rec_sub_08004F10_arg2 *) arg2)->m90) != 0)
    {
        sub_08020D3C(arg2);
    }
}
