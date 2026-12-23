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

void *sub_080045C0(void *, s32);                            /* extern */

extern s32 D_03000000;
extern s32 D_03000B58;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

void sub_08006F14(void *arg0) {
    s32 *temp_r0_2;
    s32 *temp_r1_2;
    s32 temp_r1_3;
    
    s32 temp_r3;
    u16 *temp_r1;
    u16 *var_r1;
    u16 *var_r2;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x428) == 0xE) {
        temp_r0 = sub_080045C0(arg0, 0x54);
        if ((temp_r0 == NULL) || (M2C_FIELD(temp_r0, s32 *, 0x48) == 0)) {
            s32 temp_r3_a1;
            temp_r3_a1 = D_03000B58;
            if (temp_r3_a1 == 0) {
                temp_r1 = *(u8 *)(arg0 + 0x28 + (M2C_FIELD(arg0, s32 *, 0x428) * 4));
                if (*(s32 *)0x08022640 != temp_r1) {
                    var_r2 = resolve_entry((u16 **)&temp_r1, (u32 *)&D_03000000);
                    temp_r1_2 = M2C_FIELD(var_r2, s32 **, 0x3C);
                    D_03000B58 = (s32) *temp_r1_2;
                    *temp_r1_2 = temp_r3_a1;
                    M2C_FIELD(var_r2, s32 *, 0x2C) = 0x1FE0;
                }
            }
        } else {
            var_r1 = *(u8 *)(arg0 + 0x28 + (M2C_FIELD(arg0, s32 *, 0x428) * 4));
            if (*(s32 *)0x08022640 != var_r1) {
                var_r1 = resolve_entry((u16 **)&var_r1, (u32 *)&D_03000000);
                temp_r1_3 = D_03000B58;
                if (temp_r1_3 != 0) {
                    temp_r1_2 = M2C_FIELD(var_r1, s32 **, 0x3C);/*__repair_loop_weight*/do {
                    temp_r1_3 = *temp_r1_2;} while (0);
                    if (temp_r1_3 == 0) {
                        temp_r3 = temp_r1_3;
                        D_03000B58 = temp_r3;
                        *temp_r1_2 = temp_r3;
                    }
                }
            }
        }
    }
}
