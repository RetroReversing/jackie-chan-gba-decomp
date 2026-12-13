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

void sub_08000B5C(s32 *arg0, s32 *arg1) {
    void *temp_r3;
    s32 a;
    s32 b;

    temp_r3 = *(void **)0x03000A30;
    a = (M2C_FIELD(temp_r3, u16 *, 0x16) << 8) | M2C_FIELD(temp_r3, u8 *, 0x15);
    b = (M2C_FIELD(temp_r3, u16 *, 0x1A) << 8) | M2C_FIELD(temp_r3, u8 *, 0x19);
    *arg0 = a;
    *arg1 = b;
}
