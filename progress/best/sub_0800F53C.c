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

void sub_0800F53C(void) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp;

    M2C_FIELD((void *)0x030053A8, s16 *, 0) = 0x100;
    M2C_FIELD((void *)0x030053A8, s16 *, 2) = 0x1FF;
    M2C_FIELD((void *)0x030053A8, s16 *, 4) = 0x100;
    M2C_FIELD((void *)0x030053A8, s16 *, 6) = 0x1FF;
    M2C_FIELD((void *)0x030053A0, s16 *, 0) = 0x200;
    M2C_FIELD((void *)0x030053A0, s16 *, 2) = 0x2FF;
    M2C_FIELD((void *)0x030053A0, s16 *, 4) = 0x200;
    M2C_FIELD((void *)0x030053A0, s16 *, 6) = 0x2FF;
    M2C_FIELD((void *)0x03005370, s8 *, 0) = 0x61;
    M2C_FIELD((void *)0x03005370, s8 *, 0x18) = 0x62;
    M2C_FIELD((void *)0x03005370, s8 *, 0xC) = 0x60;
    M2C_FIELD((void *)0x03005370, s8 *, 0x24) = 0x63;
    M2C_FIELD((void *)0x03005370, s8 *, 1) = 0xF;
    M2C_FIELD((void *)0x03005370, s8 *, 0xD) = 0x14;
    M2C_FIELD((void *)0x03005370, s8 *, 0x19) = 0x19;
    M2C_FIELD((void *)0x03005370, s8 *, 0x25) = 0x1E;
    M2C_FIELD((void *)0x03005370, s8 *, 2) = 0x14;
    M2C_FIELD((void *)0x03005370, s8 *, 0xE) = 0x19;
    M2C_FIELD((void *)0x03005370, s8 *, 0x1A) = 0x1E;
    M2C_FIELD((void *)0x03005370, s8 *, 0x26) = 0x23;
    M2C_FIELD((void *)0x03005370, s8 *, 3) = 0x19;
    M2C_FIELD((void *)0x03005370, s8 *, 0xF) = 0x1E;
    M2C_FIELD((void *)0x03005370, s8 *, 0x1B) = 0x23;
    M2C_FIELD((void *)0x03005370, s8 *, 0x27) = 0x28;
    M2C_FIELD((void *)0x03005370, s8 *, 4) = 2;
    M2C_FIELD((void *)0x03005370, s8 *, 0x10) = 2;
    M2C_FIELD((void *)0x03005370, s8 *, 0x1C) = 4;
    do { M2C_FIELD((void *)0x03005370, s8 *, 0x28) = 4;
    M2C_FIELD((void *)0x03005370, s8 *, 5) = 4;
    M2C_FIELD((void *)0x03005370, s8 *, 0x11) = 4;
    M2C_FIELD((void *)0x03005370, s8 *, 0x1D) = 6;
    M2C_FIELD((void *)0x03005370, s8 *, 0x29) = 8;
    M2C_FIELD((void *)0x03005370, s8 *, 6) = 6;
    M2C_FIELD((void *)0x03005370, s8 *, 0x12) = 6;
    M2C_FIELD((void *)0x03005370, s8 *, 0x1E) = 8;
    temp_r1 = (void *)0x03005370;
    temp_r1 += 0x2A; } while (0);
    M2C_FIELD((void *)0x03005370, s8 *, 0x2A) = 0xC;
    M2C_FIELD((void *)0x03005370, s8 *, 7) = 0x14;
    M2C_FIELD((void *)0x03005370, s8 *, 0x13) = 0x14;
    M2C_FIELD((void *)0x03005370, s8 *, 0x1F) = 0x14;
    M2C_FIELD((void *)0x03005370, s8 *, 0x2B) = 0x1E;
    M2C_FIELD((void *)0x03005370, s8 *, 8) = 0x1E;
    M2C_FIELD((void *)0x03005370, s8 *, 0x14) = 0x28;
    *(u8 *)(((void *)0x03005370 + 0x2B) - 0xB) = 0x1E;
    do { temp = temp_r1 + 2;
    temp_r1_2 = temp;
    M2C_FIELD(temp_r1, s8 *, 2) = 0x32;
    M2C_FIELD((void *)0x03005370, s8 *, 9) = 0x28;
    M2C_FIELD((void *)0x03005370, s8 *, 0x15) = 0x3C;
    M2C_FIELD((void *)0x03005370, s8 *, 0x21) = 0x28;
    M2C_FIELD(temp_r1_2, s8 *, 1) = 0x46;
    M2C_FIELD((void *)0x03005370, s8 *, 0xA) = 0x13;
    M2C_FIELD((void *)0x03005370, s8 *, 0x16) = 0x1C;
    temp_r1 = (temp_r1_2 + 1) - 0xB; } while (0);
    M2C_FIELD(temp_r1, s8 *, 0) = 0x21;
    M2C_FIELD(temp_r1, s8 *, 0xC) = 3;
}
