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

extern M2C_UNK sub_08014AE0;

typedef struct {
    char pad0[0x4];
    u8 m4;
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x5];
    u8 m29_lo:2; u8 m29_bit2:1; u8 m29_hi:5;
    char pad2A[0x5A];
    void *m84;
} Rec_sub_08013410_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08013410_temp_r1;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08013410_var_r5;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08013410_temp_r2_2;

extern s32 D_03000000;

extern s32 D_030053C0[][3];

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

void sub_08013410(void *arg0) {
    u16 *var_r5;
    s32 temp_r0;
    s32 temp_r2 ;
    void *temp_r1;
    void *temp_r2_2;

    do { var_r5 = resolve_entry((u16 **)&(((Rec_sub_08013410_arg0 *) arg0)->m84), (u32 *)&D_03000000); } while (0);
    do { temp_r2 = (D_030053C0[((Rec_sub_08013410_arg0 *) arg0)->m5][0]) + 9; } while (0);
    do { do { do { temp_r1 = (((Rec_sub_08013410_arg0 *) arg0)->m18); } while (0); } while (0); } while (0);
    if ((((Rec_sub_08013410_temp_r1 *) temp_r1)->m8) != temp_r2) {
        (((Rec_sub_08013410_temp_r1 *) temp_r1)->m8) = temp_r2;
        (((Rec_sub_08013410_temp_r1 *) temp_r1)->m9) = 0;
        (((Rec_sub_08013410_temp_r1 *) temp_r1)->mB) = 0;
        (((Rec_sub_08013410_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_08013410_temp_r1 *) temp_r1)->mC));
    }
    if ((((Rec_sub_08013410_arg0 *) arg0)->m84) != NULL) {
        temp_r2_2 = (((Rec_sub_08013410_var_r5 *) var_r5)->m18);
        if ((((Rec_sub_08013410_temp_r2_2 *) temp_r2_2)->m8) != 3) {
            (((Rec_sub_08013410_temp_r2_2 *) temp_r2_2)->m8) = 3U;
            (((Rec_sub_08013410_temp_r2_2 *) temp_r2_2)->m9) = 0;
            (((Rec_sub_08013410_temp_r2_2 *) temp_r2_2)->mB) = 0;
            (((Rec_sub_08013410_temp_r2_2 *) temp_r2_2)->mC) = (u8) (0xF7 & (((Rec_sub_08013410_temp_r2_2 *) temp_r2_2)->mC));
        }
    }
    do { do { do { temp_r0 = (((Rec_sub_08013410_arg0 *) arg0)->m4) - 1; } while (0); } while (0); } while (0);
    (((Rec_sub_08013410_arg0 *) arg0)->m4) = temp_r0;
    if ((temp_r0 << 0x18) == 0) {
        (((Rec_sub_08013410_arg0 *) arg0)->m29_bit2) = 0;
        (((Rec_sub_08013410_arg0 *) arg0)->m20) = &sub_08014AE0;
    }
}
