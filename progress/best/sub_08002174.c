static __inline__ u32 __repair_inline(u32 a) { return a; }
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

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002174_var_r4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002174_temp_r1_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002174_temp_r0_3;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002174_var_r4_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002174_temp_r1_3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002174_temp_r0_5;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002174_var_r4_3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002174_temp_r1_4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002174_temp_r0_7;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002174_var_r4_4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002174_temp_r1_5;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002174_temp_r0_9;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002174_var_r4_5;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002174_temp_r1_6;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002174_temp_r0_11;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002174_var_r4_6;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002174_temp_r0_12;

void sub_08002174(void) {
    s32 held0_ = 0;
    u8 __repair_narrow_0;
    u8 __repair_narrow_1;
    s32 temp_r1;
    s32 var_r1;
    s32 var_r7 = 0;
    u16 *var_r4_1;
    u16 *var_r4_2;
    u16 *var_r4_3_;
    u16 *var_r4_3;
    u16 *var_r4_4;
    u16 *var_r4_5;
    u16 *var_r4_6;
    u32 temp_r0;
    u32 temp_r2;
    u32 var_r3;
    s32 temp_r0_10 ;
    s32 temp_r0_2 ;
    s32 temp_r0_4 ;
    s32 temp_r0_6 ;
    s32 temp_r0_8 ;
    
    s32 var_r1_3 ;
    s32 var_r1_5 ;
    s32 var_r1_6 ;
    void *temp_r0_11;
    void *temp_r0_12;
    void *temp_r0_3;
    void *temp_r0_5;
    void *temp_r0_7;
    void *temp_r0_9;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    u32 temp;

    temp = __repair_inline(*(u32 *)0x03000A8C);
    temp_r2 = temp;
    temp_r1 = *(s32 *)0x03000A90 - temp_r2;
    if (temp_r1 == 0)
    {
        return;
    }
    if ((u32) (temp_r1 + 0xF) <= 0x1EU)
    {
        var_r1 = 1;
    }
    else
    {
      var_r1 = temp_r1 >> 4;
    }
    temp_r0 = temp_r2 + var_r1;
    *(u32 *)0x03000A8C = temp_r0;
    var_r3 = temp_r0;
    if (*(s32 *)0x03000A9C == 0)
    {
        return;
    }
    var_r4_1 = M2C_FIELD((void *)0x03000A68, u16 **, 0);
    if (var_r4_1 != NULL)
    {
        var_r4_1 = *var_r4_1 + *(s32 *)0x03000000;
    }
    *(u8 *)0x03000A48 = held0_;
    if (var_r3 > 0x1869FU)
    {
        temp_r1 = 0;
        do
        {
            var_r3 += 0xFFFE7960;{ s32 __repair_value; __repair_value = temp_r1 + 1; temp_r0_2 = __repair_value; }
            temp_r1 = temp_r0_2;
        } while (var_r3 > 0x1869FU);
        *(u8 *)0x03000A48 = temp_r0_2;
    }
    if ((*(u8 *)0x03000A48 != 0) || (0 != 0))
    {
        var_r7 = -1;
        temp_r1_2 = (((Rec_sub_08002174_var_r4 *) var_r4_1)->m18);
        __repair_narrow_0 = (u8) (0xEF & (((Rec_sub_08002174_temp_r1_2 *) temp_r1_2)->mC));
        (((Rec_sub_08002174_temp_r1_2 *) temp_r1_2)->mC) = __repair_narrow_0;
        __repair_narrow_1 = (u8) *(u8 *)0x03000A48;
        M2C_FIELD((((Rec_sub_08002174_var_r4 *) var_r4_1)->m18), u8 *, 9) = __repair_narrow_1;
    }
    else
    {
        temp_r0_3 = (((Rec_sub_08002174_var_r4 *) var_r4_1)->m18);
        (((Rec_sub_08002174_temp_r0_3 *) temp_r0_3)->mC) = (u8) (0x10 | (((Rec_sub_08002174_temp_r0_3 *) temp_r0_3)->mC));
    }
    var_r4_2 = M2C_FIELD((void *)0x03000A68, u16 **, 4);
    if (var_r4_2 != NULL)
    {
        var_r4_2 = *(s8 *)var_r4_2 + *(s32 *)0x03000000;
    }
    *(u8 *)0x03000A49 = held0_;
    if (var_r3 > 0x270FU)
    {
        var_r1_3 = 0;
        do
        {
            var_r3 += 0xFFFFD8F0;
            temp_r0_4 = var_r1_3 + 1;
            var_r1_3 = temp_r0_4;
        } while (var_r3 > 0x270FU);
        *(u8 *)0x03000A49 = temp_r0_4;
    }
    if ((*(u8 *)0x03000A49 != 0) || (var_r7 != 0))
    {
        var_r7 = -1;
        temp_r1_3 = (((Rec_sub_08002174_var_r4_2 *) var_r4_2)->m18);
        (((Rec_sub_08002174_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0xEF & (((Rec_sub_08002174_temp_r1_3 *) temp_r1_3)->mC));
        M2C_FIELD((((Rec_sub_08002174_var_r4_2 *) var_r4_2)->m18), u8 *, 9) = (u8) *(u8 *)0x03000A49;
    }
    else
    {
        temp_r0_5 = (((Rec_sub_08002174_var_r4_2 *) var_r4_2)->m18);
        (((Rec_sub_08002174_temp_r0_5 *) temp_r0_5)->mC) = (u8) (0x10 | (((Rec_sub_08002174_temp_r0_5 *) temp_r0_5)->mC));
    }
    var_r4_3_ = M2C_FIELD((void *)0x03000A68, u16 **, 8);
    if (var_r4_3_ != NULL)
    {
        var_r4_3 = *var_r4_3 + *(s32 *)0x03000000;
    }
    *(u8 *)0x03000A4A = held0_;
    if (var_r3 > 0x3E7U)
    {
        var_r1_3 = 0;
        do
        {
            var_r3 += 0xFFFFFC18;
            temp_r0_6 = var_r1_3 + 1;
            var_r1_3 = temp_r0_6;
        } while (var_r3 > 0x3E7U);
        *(u8 *)0x03000A4A = temp_r0_6;
    }
    if ((*(u8 *)0x03000A4A != 0) || (var_r7 != 0))
    {
        var_r7 = -1;
        temp_r1_4 = (((Rec_sub_08002174_var_r4_3 *) var_r4_3)->m18);
        (((Rec_sub_08002174_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0xEF & (((Rec_sub_08002174_temp_r1_4 *) temp_r1_4)->mC));
        M2C_FIELD((((Rec_sub_08002174_var_r4_3 *) var_r4_3)->m18), u8 *, 9) = (u8) *(u8 *)0x03000A4A;
    }
    else
    {
        temp_r0_7 = (((Rec_sub_08002174_var_r4_3 *) var_r4_3)->m18);
        (((Rec_sub_08002174_temp_r0_7 *) temp_r0_7)->mC) = (u8) (0x10 | (((Rec_sub_08002174_temp_r0_7 *) temp_r0_7)->mC));
    }
    var_r4_4 = M2C_FIELD((void *)0x03000A68, u16 **, 0xC);
    if (var_r4_4 != NULL)
    {
        var_r4_4 = *var_r4_4 + *(s32 *)0x03000000;
    }
    *(u8 *)0x03000A4B = held0_;
    if (var_r3 > 0x63U)
    {
        var_r1_5 = 0;
        do
        {
            var_r3 -= 0x64;
            temp_r0_8 = var_r1_5 + 1;
            var_r1_5 = temp_r0_8;
        } while (var_r3 > 0x63U);
        *(u8 *)0x03000A4B = temp_r0_8;
    }
    if ((*(u8 *)0x03000A4B != 0) || (var_r7 != 0))
    {
        var_r7 = -1;
        temp_r1_5 = (((Rec_sub_08002174_var_r4_4 *) var_r4_4)->m18);
        (((Rec_sub_08002174_temp_r1_5 *) temp_r1_5)->mC) = (u8) (0xEF & (((Rec_sub_08002174_temp_r1_5 *) temp_r1_5)->mC));
        M2C_FIELD((((Rec_sub_08002174_var_r4_4 *) var_r4_4)->m18), u8 *, 9) = (u8) *(u8 *)0x03000A4B;
    }
    else
    {
        temp_r0_9 = (((Rec_sub_08002174_var_r4_4 *) var_r4_4)->m18);
        (((Rec_sub_08002174_temp_r0_9 *) temp_r0_9)->mC) = (u8) (0x10 | (((Rec_sub_08002174_temp_r0_9 *) temp_r0_9)->mC));
    }
    var_r4_5 = M2C_FIELD((void *)0x03000A68, u16 **, 0x10);
    if (var_r4_5 != NULL)
    {
        var_r4_5 = *var_r4_5 + *(s32 *)0x03000000;
    }
    *(u8 *)0x03000A4C = held0_;
    if (var_r3 > 9U)
    {
        var_r1_6 = 0;
        do
        {
            var_r3 -= 0xA;
            temp_r0_10 = var_r1_6 + 1;
            var_r1_6 = temp_r0_10;
        } while (var_r3 > 9U);
        *(u8 *)0x03000A4C = temp_r0_10;
    }
    if ((*(u8 *)0x03000A4C != 0) || (var_r7 != 0))
    {
        temp_r1_6 = (((Rec_sub_08002174_var_r4_5 *) var_r4_5)->m18);
        (((Rec_sub_08002174_temp_r1_6 *) temp_r1_6)->mC) = (u8) (0xEF & (((Rec_sub_08002174_temp_r1_6 *) temp_r1_6)->mC));
        M2C_FIELD((((Rec_sub_08002174_var_r4_5 *) var_r4_5)->m18), u8 *, 9) = (u8) *(u8 *)0x03000A4C;
    }
    else
    {
        temp_r0_11 = (((Rec_sub_08002174_var_r4_5 *) var_r4_5)->m18);
        (((Rec_sub_08002174_temp_r0_11 *) temp_r0_11)->mC) = (u8) (0x10 | (((Rec_sub_08002174_temp_r0_11 *) temp_r0_11)->mC));
    }
    var_r4_6 = M2C_FIELD((void *)0x03000A68, u16 **, 0x14);
    if (var_r4_6 != NULL)
    {
        var_r4_6 = *var_r4_6 + *(s32 *)0x03000000;
    }
    temp_r0_12 = (((Rec_sub_08002174_var_r4_6 *) var_r4_6)->m18);
    (((Rec_sub_08002174_temp_r0_12 *) temp_r0_12)->mC) = (u8) (0xEF & (((Rec_sub_08002174_temp_r0_12 *) temp_r0_12)->mC));
    M2C_FIELD((((Rec_sub_08002174_var_r4_6 *) var_r4_6)->m18), s8 *, 9) = (s8) var_r3;
}
