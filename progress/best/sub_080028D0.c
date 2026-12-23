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

s32 sub_08020D74(s32, u8, u8);                          /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080028D0_var_r3;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080028D0_temp_r1;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080028D0_temp_r2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080028D0_var_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080028D0_temp_r0;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080028D0_var_r1;

extern s32 D_03000000;
extern s16 D_03000A96;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

extern u16 *D_03000A84;
extern u16 *D_03000A88;

void sub_080028D0(s32 arg0, u8 arg1) {
    s32 held0_;
    s32 arg0_copy;
    u8 arg1_copy;
    s8 __repair_narrow_0;
    u16 *var_r1;
    u16 *var_r3;
    void *temp_r0;
    void *temp_r1;
    void *temp_r2;
    held0_ = 0;

    arg0_copy = arg0;
    arg1_copy = arg1;
    do { var_r3 = resolve_entry((u16 **)&(D_03000A84), (u32 *)&D_03000000); } while (0);
    temp_r1 = (((Rec_sub_080028D0_var_r3 *) var_r3)->m18);
    (((Rec_sub_080028D0_temp_r1 *) temp_r1)->m8) = arg0_copy;
    (((Rec_sub_080028D0_temp_r1 *) temp_r1)->m9) = held0_;
    (((Rec_sub_080028D0_temp_r1 *) temp_r1)->mB) = held0_;
    (((Rec_sub_080028D0_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_080028D0_temp_r1 *) temp_r1)->mC));
    do { do { do { temp_r2 = (((Rec_sub_080028D0_var_r3 *) var_r3)->m18); } while (0); } while (0); } while (0);
    (((Rec_sub_080028D0_temp_r2 *) temp_r2)->mC) = (u8) (0xEF & (((Rec_sub_080028D0_temp_r2 *) temp_r2)->mC));
    do { do { do { do { do { do { var_r3 = D_03000A88; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    if (var_r3 != NULL) {
        do { do { do { do { var_r3 = *var_r3 + D_03000000; } while (0); } while (0); } while (0); } while (0);
    }
    do { do { do { temp_r0 = (((Rec_sub_080028D0_var_r0 *) var_r3)->m18); } while (0); } while (0); } while (0);
    (((Rec_sub_080028D0_temp_r0 *) temp_r0)->mC) = (u8) (0xEF & (((Rec_sub_080028D0_temp_r0 *) temp_r0)->mC));
    do { do { D_03000A96 = sub_08020D74(0x3F00, arg1, arg1_copy); } while (0); } while (0);
    var_r1 = resolve_entry((u16 **)&(D_03000A88), (u32 *)&D_03000000);
    do { __repair_narrow_0 = (s8) ((u32) (D_03000A96 * arg1_copy) >> 8); } while (0);
    do { M2C_FIELD((((Rec_sub_080028D0_var_r1 *) var_r1)->m18), s8 *, 9) = __repair_narrow_0; } while (0);
}
