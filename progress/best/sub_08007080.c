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

extern s32 D_03000000;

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

void sub_08007080(void *arg0, u16 *arg1, f32 unused_parameter, u8 arg2) {
    u16 *var_r3;
    u32 temp_r2_2;
    u32 temp_r2_3;
    void *temp_r0;
    
    
int __repair_phase_temp2;

    var_r3 = 0;
    var_r3 = resolve_entry((u16 **)&arg1, (u32 *)&D_03000000);
    do { __repair_phase_temp2 = arg2 * 4;
    temp_r0 = arg0 + 0x28;
    *(u8 *)(temp_r0 + __repair_phase_temp2) = arg1;
    temp_r2_2 = arg2 + 1;
    if (temp_r2_2 > (u32) M2C_FIELD(arg0, u32 *, 0x430)) {
        M2C_FIELD(arg0, u32 *, 0x430) = temp_r2_2;
    } } while (0);
    temp_r0 = M2C_FIELD(var_r3, M2C_UNK **, 0x18);
    __repair_phase_temp2 = (M2C_FIELD(temp_r0, u16 *, 0xE) << 8); temp_r2_3 = __repair_phase_temp2 | M2C_FIELD(temp_r0, u8 *, 0xD);
    if (temp_r2_3 > (u32) M2C_FIELD(arg0, u32 *, 0x434)) {
do {
        M2C_FIELD(arg0, u32 *, 0x434) = temp_r2_3;
        M2C_FIELD(arg0, s32 *, 0x438) = (s32) arg2;
} while (0);
}
}
