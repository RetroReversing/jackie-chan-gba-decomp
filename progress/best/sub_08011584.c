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

M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK sub_08009A10;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    s32 m24;
    u8 m28_lo:3; u8 m28_bit3:1; u8 m28_hi:4;
    char pad29[0x5B];
    void *m84;
} Rec_sub_08011584_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08011584_temp_r1;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08011584_temp_r1_2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08011584_var_r7;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08011584_temp_r1_3;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08011584_temp_r1_4;

extern u8 D_03000000;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

s32 sub_08011584(void *arg0, s32 arg1) {
    s8 temp_r3;
    u16 *var_r7;
    u8 temp_r0;
    u8 temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *var_r1;

    var_r7 = resolve_entry((u16 **)&(((Rec_sub_08011584_arg0 *) arg0)->m84), (u32 *)&D_03000000);
    (((Rec_sub_08011584_arg0 *) arg0)->m28_bit3) = 1;
    temp_r1 = (((Rec_sub_08011584_arg0 *) arg0)->m18);
    temp_r0 = (((Rec_sub_08011584_temp_r1 *) temp_r1)->mC);
    temp_r3 = 1 & temp_r0;
    if (temp_r3 == 0)
    {
        (((Rec_sub_08011584_temp_r1 *) temp_r1)->mC) = (u8) (temp_r0 | 1);
        if ((((Rec_sub_08011584_arg0 *) arg0)->m84) != NULL)
        {
            var_r1 = (void *)7;
        }
        else
        {
          var_r1 = (void *)6;
        }
        temp_r1_2 = (((Rec_sub_08011584_arg0 *) arg0)->m18);
        temp_r0_2 = *(s32 *)(0x083C5260 + (s32) var_r1);
        if ((((Rec_sub_08011584_temp_r1_2 *) temp_r1_2)->m8) != temp_r0_2)
        {
            (((Rec_sub_08011584_temp_r1_2 *) temp_r1_2)->m8) = temp_r0_2;
            (((Rec_sub_08011584_temp_r1_2 *) temp_r1_2)->m9) = temp_r3;
            (((Rec_sub_08011584_temp_r1_2 *) temp_r1_2)->mB) = temp_r3;
            (((Rec_sub_08011584_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_08011584_temp_r1_2 *) temp_r1_2)->mC));
        }
        if ((((Rec_sub_08011584_arg0 *) arg0)->m84) != NULL)
        {
            temp_r1_3 = (((Rec_sub_08011584_var_r7 *) var_r7)->m18);
            (((Rec_sub_08011584_temp_r1_3 *) temp_r1_3)->mC) = (u8) (1 | (((Rec_sub_08011584_temp_r1_3 *) temp_r1_3)->mC));
            do { temp_r1_4 = (((Rec_sub_08011584_var_r7 *) var_r7)->m18);
            if ((((Rec_sub_08011584_temp_r1_4 *) temp_r1_4)->m8) != 8)
            {
                (((Rec_sub_08011584_temp_r1_4 *) temp_r1_4)->m8) = 8U;
                (((Rec_sub_08011584_temp_r1_4 *) temp_r1_4)->m9) = temp_r3;
                (((Rec_sub_08011584_temp_r1_4 *) temp_r1_4)->mB) = temp_r3;
                (((Rec_sub_08011584_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0xF7 & (((Rec_sub_08011584_temp_r1_4 *) temp_r1_4)->mC));
            } } while (0);
        }
        (((Rec_sub_08011584_arg0 *) arg0)->m24) = arg1;
        (((Rec_sub_08011584_arg0 *) arg0)->m20) = &sub_08009A10;
        ((void (*)()) ((((Rec_sub_08011584_arg0 *) arg0)->m20)))(arg0);
        return 1;
    }
    return 0;
}
