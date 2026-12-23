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

M2C_UNK sub_08003DA4();                             /* extern */
u16 *sub_08004550(s32, s32, s32);                   /* extern */
M2C_UNK sub_0801CF30(s32);                          /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002778_var_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002778_temp_r2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002778_var_r5;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002778_temp_r1;

extern s32 D_03000000;
extern s32 D_03000A98;
extern s8 D_03000AA0;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

extern u16 *D_03000A58;

void sub_08002778(void) {
    s32 held1_ = 0;
    s32 held0_ = 0xFF;
    u16 *var_r0;
    u16 *var_r5;
    void *temp_r1;
    

    do { var_r0 = sub_08004550(0x12, 0, 8);
    D_03000A58 = var_r0;
    var_r0 = resolve_entry((u16 **)&var_r0, (u32 *)&D_03000000);
    temp_r1 = (((Rec_sub_08002778_var_r0 *) var_r0)->m18);
    (((Rec_sub_08002778_temp_r2 *) temp_r1)->mC) = (u8) (0x20 | (((Rec_sub_08002778_temp_r2 *) temp_r1)->mC));
    M2C_FIELD((((Rec_sub_08002778_var_r0 *) var_r0)->m18), s8 *, 2) = held1_;
    var_r5 = resolve_entry((u16 **)&(D_03000A58), (u32 *)&D_03000000);
    do { do { do { if (D_03000A98 != 0) {
        sub_08003DA4();
        sub_0801CF30(D_03000A98);
        D_03000A98 = 0;
    }
    temp_r1 = (((Rec_sub_08002778_var_r5 *) var_r5)->m18); } while (0);
    (((Rec_sub_08002778_temp_r1 *) temp_r1)->mC) = (u8) (0x10 | (((Rec_sub_08002778_temp_r1 *) temp_r1)->mC)); } while (0); } while (0); } while (0);
    (*(s8 *)((s8 *)&D_03000A98 + 0x8)) = held0_;
}
