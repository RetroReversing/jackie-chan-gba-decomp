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
extern M2C_UNK sub_08011B30;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    char pad28[0x5C];
    void *m84;
} Rec_sub_08010CAC_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010CAC_temp_r2;
typedef struct {
    char pad0[0x4];
    u8 m4;
    char pad5[0x13];
    void *m18;
} Rec_sub_08010CAC_var_r4;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010CAC_temp_r2_2;

extern s32 D_03000000;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

void sub_08010CAC(void *arg0_in) {
  void * arg0;
    u16 *var_r4;
    void *temp_r2;
  arg0 = arg0_in;

    var_r4 = resolve_entry((u16 **)&(((Rec_sub_08010CAC_arg0 *) arg0)->m84), (u32 *)&D_03000000);
    temp_r2 = (((Rec_sub_08010CAC_arg0 *) arg0)->m18);
    if ((((Rec_sub_08010CAC_temp_r2 *) temp_r2)->m8) != 0x23) {
        (((Rec_sub_08010CAC_temp_r2 *) temp_r2)->mB) = 0;
        (((Rec_sub_08010CAC_temp_r2 *) temp_r2)->m9) = 0;
        (((Rec_sub_08010CAC_temp_r2 *) temp_r2)->m8) = 0x23U;
        (((Rec_sub_08010CAC_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_08010CAC_temp_r2 *) temp_r2)->mC));
    }
    temp_r2 = (((Rec_sub_08010CAC_var_r4 *) var_r4)->m18);
    if ((((Rec_sub_08010CAC_temp_r2_2 *) temp_r2)->m8) != 4) {
        (((Rec_sub_08010CAC_temp_r2_2 *) temp_r2)->m8) = 4U;
        (((Rec_sub_08010CAC_temp_r2_2 *) temp_r2)->m9) = 0;
        (((Rec_sub_08010CAC_temp_r2_2 *) temp_r2)->mB) = 0;
        (((Rec_sub_08010CAC_temp_r2_2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_08010CAC_temp_r2_2 *) temp_r2)->mC));
    }
    (((Rec_sub_08010CAC_var_r4 *) var_r4)->m4) = (u8) (4 | (((Rec_sub_08010CAC_var_r4 *) var_r4)->m4));
    do { (((Rec_sub_08010CAC_arg0 *) arg0)->m24) = sub_08011B30;
    (((Rec_sub_08010CAC_arg0 *) arg0)->m20) = &sub_08009A10;
    do { do { ((void (*)()) ((((Rec_sub_08010CAC_arg0 *) arg0)->m20)))(arg0); } while (0); } while (0); } while (0);
}
