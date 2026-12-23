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

void sub_0801E444(s32 arg0, s32 arg1, u16 arg2) {
    u16 temp_r6;
    u16 temp_r6_copy;

    temp_r6 = *(u16 *)0x04000208;
    *(u16 *)0x04000208 = 0;
    *(volatile u16 *)0x04000204 = (*(volatile u16 *)0x04000204 & 0xF8FF) | M2C_FIELD(*(void **)0x03005470, u16 *, 6);
    *(s32 *)0x040000D4 = arg0;
    *(s32 *)0x040000D8 = arg1;
    M2C_FIELD((void *)0x040000DC, s32 *, 0) = (s32) (arg2 | 0x80000000);
    if (0x8000 & M2C_FIELD((void *)0x040000DC, u16 *, 2)) {
temp_r6_copy = temp_r6;
        __repair_rows: {

        }
if (*(u16 *)0x040000DE & 0x8000) goto __repair_rows;
    }
    *(u16 *)0x04000208 = temp_r6_copy;
}
