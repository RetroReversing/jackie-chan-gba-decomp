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

s32 sub_08002A68(s32);                              /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B0C_var_r1;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B0C_temp_r1;

extern s32 D_03000000;
extern u8 D_03000B29;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    base = *anchor;
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) base = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

void sub_08002B0C(void) {
    s32 temp_r0;
    s32 temp_r0_3;
    u16 *var_r1;
    void *temp_r1;

    temp_r0 = D_03000B29 * 0x10;
    if ((*(s32 *)(0x03000AA8 + temp_r0) != 0) && (sub_08002A68(temp_r0 + 0x03000AA8) != 0)) {
        temp_r0_3 = D_03000B29 + 1;
        temp_r0_3 %= 8;
        D_03000B29 = temp_r0_3;
        temp_r0_3 = temp_r0_3 * 0x10;
        var_r1 = *(s32 *)(0x03000AA8 + temp_r0_3);
        if (var_r1 != NULL) {
            var_r1 = resolve_entry((u16 **)&var_r1, (u32 *)&D_03000000);
            temp_r1 = (((Rec_sub_08002B0C_var_r1 *) var_r1)->m18);
            (((Rec_sub_08002B0C_temp_r1 *) temp_r1)->mC) = (u8) (0x40 | (((Rec_sub_08002B0C_temp_r1 *) temp_r1)->mC));
            *(s16 *)0x04000052 = (((u16) M2C_FIELD((temp_r0_3 + 0x03000AA8), u16 *, 8) >> 8) << 8) | ((u16) M2C_FIELD((temp_r0_3 + 0x03000AA8), u16 *, 8) >> 8);
        }
    }
}
