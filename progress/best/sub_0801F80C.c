/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void sub_0801F80C(void) {
    void *temp_r0;
    int temp;

    temp_r0 = *(void **)0x03005474;
    temp = 8 + (M2C_FIELD(temp_r0, s32 *, 0x10) * 4);
    M2C_FIELD(M2C_FIELD(*(u8 **)(temp + (s32) temp_r0), M2C_UNK **, 4), s8 *, 0x1A) = 0;
    M2C_FIELD(*(void **)0x03005474, s32 *, 0x30) = 0;
    *(volatile s16 *)0x04000084 = 0;
    *(volatile s16 *)0x040000C6 = 0x8640;
    *(volatile s16 *)0x040000C6 = 0x640;
    *(volatile s32 *)0x04000100 = 0;
}
