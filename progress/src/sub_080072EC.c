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

M2C_UNK sub_080043F0(s32);                          /* extern */
M2C_UNK sub_08007BC0(s32);                          /* extern */
M2C_UNK sub_0800BD7C(u16 *);                        /* extern */

extern s32 D_03000000;
extern s32 D_0300503C;
extern s32 D_03005044;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

extern u16 *D_03003E1C;

void sub_080072EC(s32 arg0) {
    u16 *var_r1;
    s32 *__base_D_0300503C;
    u16 *temp;


    var_r1 = resolve_entry((u16 **)&D_03003E1C, (u32 *)&D_03000000);
    sub_0800BD7C(var_r1);
    { const s32 *D_0300503C_ptr = &D_0300503C; sub_080043F0(*D_0300503C_ptr); }
    sub_080043F0(D_03005044);
    sub_08007BC0(arg0);
}
