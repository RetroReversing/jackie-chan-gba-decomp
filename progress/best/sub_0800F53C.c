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

struct FixedRec_03005370 { s8 m0; s8 m1; s8 m2; s8 m3; s8 m4; s8 m5; s8 m6; s8 m7; s8 m8; s8 m9; s8 mA; u8 padB[0x1]; s8 mC; s8 mD; s8 mE; s8 mF; s8 m10; s8 m11; s8 m12; s8 m13; s8 m14; s8 m15; s8 m16; u8 pad17[0x1]; s8 m18; s8 m19; s8 m1A; s8 m1B; s8 m1C; s8 m1D; s8 m1E; s8 m1F; u8 pad20[0x1]; s8 m21; u8 pad22[0x2]; s8 m24; s8 m25; s8 m26; s8 m27; s8 m28; s8 m29; s8 m2A; s8 m2B; };
struct FixedRec_030053A0 { s16 m0; s16 m2; s16 m4; s16 m6; };
struct FixedRec_030053A8 { s16 m0; s16 m2; s16 m4; s16 m6; };
void sub_0800F53C(void) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp;

    (((struct FixedRec_030053A8 *)0x030053A8)->m0) = 0x100;
    (((struct FixedRec_030053A8 *)0x030053A8)->m2) = 0x1FF;
    (((struct FixedRec_030053A8 *)0x030053A8)->m4) = 0x100;
    (((struct FixedRec_030053A0 *)0x030053A0)->m0) = 0x200;
    (((struct FixedRec_030053A8 *)0x030053A8)->m6) = 0x1FF;
    (((struct FixedRec_030053A0 *)0x030053A0)->m2) = 0x2FF;
    (((struct FixedRec_030053A0 *)0x030053A0)->m4) = 0x200;
    (((struct FixedRec_030053A0 *)0x030053A0)->m6) = 0x2FF;
    (((struct FixedRec_03005370 *)0x03005370)->m0) = 0x61;
    (((struct FixedRec_03005370 *)0x03005370)->mC) = 0x60;
    (((struct FixedRec_03005370 *)0x03005370)->m18) = 0x62;
    (((struct FixedRec_03005370 *)0x03005370)->m24) = 0x63;
    (((struct FixedRec_03005370 *)0x03005370)->m1) = 0xF;
    (((struct FixedRec_03005370 *)0x03005370)->mD) = 0x14;
    (((struct FixedRec_03005370 *)0x03005370)->m19) = 0x19;
    (((struct FixedRec_03005370 *)0x03005370)->m25) = 0x1E;
    (((struct FixedRec_03005370 *)0x03005370)->m2) = 0x14;
    (((struct FixedRec_03005370 *)0x03005370)->mE) = 0x19;
    (((struct FixedRec_03005370 *)0x03005370)->m1A) = 0x1E;
    (((struct FixedRec_03005370 *)0x03005370)->m26) = 0x23;
    (((struct FixedRec_03005370 *)0x03005370)->m3) = 0x19;
    (((struct FixedRec_03005370 *)0x03005370)->mF) = 0x1E;
    (((struct FixedRec_03005370 *)0x03005370)->m1B) = 0x23;
    (((struct FixedRec_03005370 *)0x03005370)->m27) = 0x28;
    (((struct FixedRec_03005370 *)0x03005370)->m4) = 2;
    (((struct FixedRec_03005370 *)0x03005370)->m10) = 2;
    (((struct FixedRec_03005370 *)0x03005370)->m1C) = 4;
    { (((struct FixedRec_03005370 *)0x03005370)->m28) = 4;
    (((struct FixedRec_03005370 *)0x03005370)->m5) = 4;
    (((struct FixedRec_03005370 *)0x03005370)->m11) = 4;
    (((struct FixedRec_03005370 *)0x03005370)->m1D) = 6;
    (((struct FixedRec_03005370 *)0x03005370)->m29) = 8;
    (((struct FixedRec_03005370 *)0x03005370)->m6) = 6;
    (((struct FixedRec_03005370 *)0x03005370)->m12) = 6;
    (((struct FixedRec_03005370 *)0x03005370)->m1E) = 8;
    temp_r1 = (void *)0x03005370;
    temp_r1 += 0x2A; }
    (((struct FixedRec_03005370 *)0x03005370)->m2A) = 0xC;
    (((struct FixedRec_03005370 *)0x03005370)->m7) = 0x14;
    (((struct FixedRec_03005370 *)0x03005370)->m13) = 0x14;
    (((struct FixedRec_03005370 *)0x03005370)->m1F) = 0x14;
    (((struct FixedRec_03005370 *)0x03005370)->m2B) = 0x1E;
    (((struct FixedRec_03005370 *)0x03005370)->m8) = 0x1E;
    (((struct FixedRec_03005370 *)0x03005370)->m14) = 0x28;
    *(u8 *)(((void *)0x03005370 + 0x2B) - 0xB) = 0x1E;
    { temp = temp_r1 + 2;
    temp_r1_2 = temp;
    M2C_FIELD(temp_r1, s8 *, 2) = 0x32;
    (((struct FixedRec_03005370 *)0x03005370)->m9) = 0x28;
    (((struct FixedRec_03005370 *)0x03005370)->m15) = 0x3C;
    (((struct FixedRec_03005370 *)0x03005370)->m21) = 0x28;
    M2C_FIELD(temp_r1_2, s8 *, 1) = 0x46;
    (((struct FixedRec_03005370 *)0x03005370)->mA) = 0x13;
    (((struct FixedRec_03005370 *)0x03005370)->m16) = 0x1C;
    temp_r1 = (temp_r1_2 + 1) - 0xB; }
    M2C_FIELD(temp_r1, s8 *, 0) = 0x21;
    M2C_FIELD(temp_r1, s8 *, 0xC) = 3;
}
