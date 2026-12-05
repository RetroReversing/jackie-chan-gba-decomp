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

M2C_UNK sub_0800950C(s32, u16, s32, s32);           /* extern */

void sub_08007854(void) {
    if (M2C_FIELD(M2C_FIELD((void *)0x03003E30, M2C_UNK **, 0x14), u16 *, 0x16) == 0xB70) {
        sub_0800950C(0x38, (u16) (M2C_FIELD(M2C_FIELD((void *)0x03003E30, M2C_UNK **, 0xC), u16 *, 0x16) + 0x1D8), 0x90, 0);
    }
}
