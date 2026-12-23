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

/* Warning: missing "bx $lr" in last block of sub_0801D520 (_0801D556). */

extern s32 D_0801D604[];

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x4, 0x8, 0xc, 0x18, 0x1c, 0x20, 0x24, 0x28], gap at: 0x10. */
void sub_0801D520(u32 arg1, void *arg3) {
int __repair_literal;

    
    s32 var_r0;
    u32 var_r1;
    u32 var_r2;
    u8 temp_r0;

    do { temp_r0 = M2C_FIELD(arg3, u8 *, 1); } while (0);
    var_r1 = arg1 >> 3;
    var_r2 = var_r1 >> 2;
    if (var_r2 >= (u32) temp_r0) {
        var_r2 -= temp_r0;
        do { do { var_r1 -= temp_r0 * 4; } while (0); } while (0);
    }
    var_r0 = M2C_FIELD(arg3, u16 *, 0x16) - 8;
    if ((s64) var_r0 < 0) {
        var_r0 = 0;
    }
__repair_literal = 2;

    ((s32 (*)()) *(s32 *)(D_0801D604[0] + (((u16) *(s32 *)(M2C_FIELD(arg3, s32 *, 0x24) + (((var_r2 * M2C_FIELD(arg3, u8 *, 0)) + ((u32) ((u32) var_r0 >> 3) >> 2)) * __repair_literal)) >> 0xE) * 4)))((((u16) *(s32 *)(M2C_FIELD(arg3, s32 *, 0x24) + (((var_r2 * M2C_FIELD(arg3, u8 *, 0)) + ((u32) ((u32) var_r0 >> 3) >> 2)) * 2)) >> 0xE) * 4), (var_r0 = 3, var_r0 &= var_r1) * 8, 8);
}
