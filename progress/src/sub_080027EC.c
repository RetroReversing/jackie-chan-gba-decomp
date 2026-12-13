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

u16 *sub_08004550(s32, s32, s32);                   /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080027EC_var_r3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080027EC_temp_r1;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080027EC_temp_r1_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080027EC_temp_r1_3;

extern s32 D_03000000;
extern s32 D_03004FC0;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

extern u16 *D_03000A80;

void sub_080027EC(void) {
    u16 *temp_r0;
    u16 *var_r3;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    temp_r0 = sub_08004550(0x13, 0x2B, 0xC);
    D_03000A80 = temp_r0;
    var_r3 = resolve_entry((u16 **)&temp_r0, (u32 *)&D_03000000);
    temp_r1 = (((Rec_sub_080027EC_var_r3 *) var_r3)->m18);
    (((Rec_sub_080027EC_temp_r1 *) temp_r1)->mC) = (u8) (0x20 | (((Rec_sub_080027EC_temp_r1 *) temp_r1)->mC));
    M2C_FIELD((((Rec_sub_080027EC_var_r3 *) var_r3)->m18), s8 *, 2) = 0;
    temp_r1_2 = (((Rec_sub_080027EC_var_r3 *) var_r3)->m18);
    (((Rec_sub_080027EC_temp_r1_2 *) temp_r1_2)->m8) = 2;
    (((Rec_sub_080027EC_temp_r1_2 *) temp_r1_2)->m9) = 0;
    (((Rec_sub_080027EC_temp_r1_2 *) temp_r1_2)->mB) = 0;
    (((Rec_sub_080027EC_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_080027EC_temp_r1_2 *) temp_r1_2)->mC));
    M2C_FIELD((((Rec_sub_080027EC_var_r3 *) var_r3)->m18), s8 *, 9) = 0;
    if (D_03004FC0 != 0) {
        temp_r1_3 = (((Rec_sub_080027EC_var_r3 *) var_r3)->m18);
        (((Rec_sub_080027EC_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0x10 | (((Rec_sub_080027EC_temp_r1_3 *) temp_r1_3)->mC));
    }
}
