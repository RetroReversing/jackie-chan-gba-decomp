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

M2C_UNK sub_0800522C(void *, s32, s32);             /* extern */
extern M2C_UNK sub_0800CA7C;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x7];
    u8 m2B;
    char pad2C[0x58];
    void *m84;
    char pad88[0x58];
    s32 mE0;
    u16 mE4;
    char padE6[0x12];
    s32 mF8;
} Rec_sub_0800CDD8_arg0;
typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x16];
    void *m18;
    char pad1C[0xD];
    u8 m29;
} Rec_sub_0800CDD8_var_r3;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800CDD8_temp_r1_2;
typedef struct {
    u8 m0;
    char pad1[0x7];
    u8 m8;
    char pad9[0x17];
    u8 m20;
    char pad21[0x7];
    void *m28;
} Rec_sub_0800CDD8_temp_r2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800CDD8_temp_r1_3;
typedef struct {
    char pad0[0x2A];
    u8 m2A;
} Rec_sub_0800CDD8_var_r0;

void actorApplyScriptCursor(void *arg0) {
char *__repair_addr;

    s32 __p_tail = arg0;
    u8 __repair_narrow_0;
    s32 temp_r1_4;
    u16 *temp_r1;
    u16 *var_r0;
    u16 *var_r1;
    
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r2;

    temp_r1 = (((Rec_sub_0800CDD8_arg0 *) arg0)->m84);
    var_r0 = NULL;
    if (temp_r1 != NULL)
    {
        var_r0 = temp_r1;
        if (var_r0 != NULL)
        {
            var_r0 = (void *)(*var_r0); var_r0 = (void *)((char *)var_r0 + (s32)(*(s32 *)0x03000000));
        }
    }
    if ((var_r0 != NULL) && ((((Rec_sub_0800CDD8_var_r3 *) var_r0)->m1) == 4))
    {
        s32 call_r = M2C_FIELD(*(void **)0x0300531C, u8 *, 0x20);
        temp_r1_2 = (((Rec_sub_0800CDD8_var_r3 *) var_r0)->m18);
        __repair_narrow_0 = (u8) call_r;
        (((Rec_sub_0800CDD8_temp_r1_2 *) temp_r1_2)->m9) = 0;
        (((Rec_sub_0800CDD8_temp_r1_2 *) temp_r1_2)->m8) = __repair_narrow_0;
        (((Rec_sub_0800CDD8_temp_r1_2 *) temp_r1_2)->mB) = 0;
        (((Rec_sub_0800CDD8_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_0800CDD8_temp_r1_2 *) temp_r1_2)->mC));
        (((Rec_sub_0800CDD8_var_r3 *) var_r0)->m29) = (u8) (1 | (((Rec_sub_0800CDD8_var_r3 *) var_r0)->m29));
    }
    temp_r2 = *(void **)0x0300531C;
    if (((((Rec_sub_0800CDD8_temp_r2 *) temp_r2)->m8) == 0) || (((s32) (((Rec_sub_0800CDD8_arg0 *) arg0)->mE4) >> (((Rec_sub_0800CDD8_temp_r2 *) temp_r2)->m8)) & 1))
    {
        u8 __rise;
        __rise = (u8) (((Rec_sub_0800CDD8_temp_r2 *) temp_r2)->m0);
        temp_r1_3 = (((Rec_sub_0800CDD8_arg0 *) arg0)->m18);
        (((Rec_sub_0800CDD8_temp_r1_3 *) temp_r1_3)->m8) = __rise;
        (((Rec_sub_0800CDD8_temp_r1_3 *) temp_r1_3)->m9) = 0;
        (((Rec_sub_0800CDD8_temp_r1_3 *) temp_r1_3)->mB) = 0;
        (((Rec_sub_0800CDD8_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0xF7 & (((Rec_sub_0800CDD8_temp_r1_3 *) temp_r1_3)->mC));
        temp_r1_4 = M2C_FIELD(*(void **)0x0300531C, s32 *, 4);
        (((Rec_sub_0800CDD8_arg0 *) arg0)->mE0) = temp_r1_4;
        if (temp_r1_4 != 0)
        {
            (((Rec_sub_0800CDD8_arg0 *) arg0)->mF8) = (s32) ((((Rec_sub_0800CDD8_arg0 *) arg0)->mF8) + 1);
        }
__repair_addr = (char *)(((M2C_FIELD(*(void **)0x0300531C, s32 *, 4) * 4) + 0x03004FE0));

        (((Rec_sub_0800CDD8_arg0 *) arg0)->m2B) = (u8) M2C_FIELD(__repair_addr, u8 *, 1);
        (((Rec_sub_0800CDD8_arg0 *) arg0)->m20) = &sub_0800CA7C;
        return;
    }
    (((Rec_sub_0800CDD8_arg0 *) arg0)->m20) = (M2C_UNK *) (((Rec_sub_0800CDD8_temp_r2 *) temp_r2)->m28);
    if ((*(s32 *)0x03000C28 != 0) && ((((Rec_sub_0800CDD8_temp_r2 *) temp_r2)->m20) != 0))
    {
        var_r1 = (((Rec_sub_0800CDD8_arg0 *) arg0)->m84);
        if (var_r1 != NULL)
        {
            temp_r1 = var_r1;
            if (var_r1 != NULL)
            {
                var_r1 = (void *)(*var_r1); var_r1 = (void *)((char *)var_r1 + (s32)(*(s32 *)0x03000000));
            }
            var_r0 = temp_r1;
        }
        else
        {
            var_r0 = NULL;
        }
        (((Rec_sub_0800CDD8_var_r0 *) var_r0)->m2A) = (u8) ((((Rec_sub_0800CDD8_var_r0 *) var_r0)->m2A) + 1);
        if ((u32) (((Rec_sub_0800CDD8_var_r0 *) var_r0)->m2A) >= (u32) *(u16 *)0x08022686)
        {
            sub_0800522C(__p_tail, 0, 0);
        }
    }
}
