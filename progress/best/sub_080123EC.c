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

struct FixedRec_030053B0 { s16 m0; s16 m2; s16 m4; s16 m6; s16 m8; s16 mA; s16 mC; s16 mE; };
void sub_080123EC(void) {

    u32 lit_30053C0;
    void *temp_r0_47;
    void *temp_r0_4;
    void *temp_r0_52;
    void *temp_r0_5;
    void *temp;
    s8 k_16;
    s8 k_2;


    (((struct FixedRec_030053B0 *)0x030053B0)->m0) = 0xD9;
    (((struct FixedRec_030053B0 *)0x030053B0)->m2) = 0x1B2;
    (((struct FixedRec_030053B0 *)0x030053B0)->m4) = 0xD9;
    (((struct FixedRec_030053B0 *)0x030053B0)->m6) = 0x1B2;
    (((struct FixedRec_030053B0 *)0x030053B0)->m8) = 0xD9;
    (((struct FixedRec_030053B0 *)0x030053B0)->mA) = 0x190;
    (((struct FixedRec_030053B0 *)0x030053B0)->mC) = 0xD9;
    (((struct FixedRec_030053B0 *)0x030053B0)->mE) = 0x190;
    lit_30053C0 = 0x30053C0;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0) = 0;
    M2C_FIELD((void *)lit_30053C0, s8 *, 1) = 0x14;
    M2C_FIELD((void *)lit_30053C0, s8 *, 2) = 0x14;
    M2C_FIELD((void *)lit_30053C0, s8 *, 3) = 0x14;
    M2C_FIELD((void *)lit_30053C0, s8 *, 4) = 1;
    M2C_FIELD((void *)lit_30053C0, s8 *, 5) = 2;
    M2C_FIELD((void *)lit_30053C0, s8 *, 6) = 3;
    M2C_FIELD((void *)lit_30053C0, s8 *, 7) = 5;
    M2C_FIELD((void *)lit_30053C0, s8 *, 8) = 0xA;
    M2C_FIELD((void *)lit_30053C0, s8 *, 9) = 0xF;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0xA) = 6;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0xC) = 0xF;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0xD) = 0x17;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0xE) = 0x17;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0xF) = 0x17;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x10) = 1;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x11) = 2;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x12) = 3;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x13) = 7;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x14) = 0xC;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x15) = 0x11;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x16) = 6;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x18) = 0x1E;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x19) = 0x15;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x1A) = 0x15;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x1B) = 0x15;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x1C) = 1;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x1D) = 2;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x1E) = 3;
    {
    s16 loopConst = 1;
    { M2C_FIELD((void *)lit_30053C0, s8 *, 0x1F) = 0xC;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x20) = 0x11;
    M2C_FIELD(((void *)lit_30053C0 + 0x20), s8 *, loopConst) = 0x16;
    M2C_FIELD(((void *)((char *)((void *)(((void *)lit_30053C0 + 0x20))) + (s32)(1))), s8 *, loopConst) = 6;
    temp_r0_4 = (((void *)((char *)((void *)(((void *)lit_30053C0 + 0x20))) + (s32)(1))) + 1) + 2;
    temp_r0_5 = temp_r0_4 + 1;
    M2C_FIELD((((void *)((char *)((void *)(((void *)lit_30053C0 + 0x20))) + (s32)(1))) + 1), s8 *, 2) = 0x2D; }
    }
    
    k_2 = 2;
    M2C_FIELD(temp_r0_4, s8 *, 1) = (s8) 22;
    M2C_FIELD(temp_r0_5, s8 *, 1) = (s8) 22;
    temp_r0_5 += 1;
    M2C_FIELD(temp_r0_5, s8 *, 1) = (s8) 22;
    temp_r0_5 += 1;
    M2C_FIELD(temp_r0_5, s8 *, 1) = 1;
    temp_r0_5 += 1;
    M2C_FIELD(temp_r0_5, s8 *, 1) = k_2;
    temp_r0_5 += 1;
    M2C_FIELD(temp_r0_5, s8 *, 1) = 3;
    M2C_FIELD((temp_r0_5 + 1), s8 *, 1) = 0xA;
    M2C_FIELD(((temp_r0_5 + 1) + 1), s8 *, 1) = 0xF;
    M2C_FIELD((((temp_r0_5 + 1) + 1) + 1), s8 *, 1) = 0x14;
    M2C_FIELD(((((temp_r0_5 + 1) + 1) + 1) + 1), s8 *, 1) = 6;
    M2C_FIELD((((((temp_r0_5 + 1) + 1) + 1) + 1) + 1), s8 *, 2) = 0x3C;
    M2C_FIELD(((((((temp_r0_5 + 1) + 1) + 1) + 1) + 1) + 2), s8 *, 1) = 0x16;
    M2C_FIELD((((((((temp_r0_5 + 1) + 1) + 1) + 1) + 1) + 2) + 1), s8 *, 1) = 0x16;
    M2C_FIELD(((((((((temp_r0_5 + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1), s8 *, 1) = 0x16;
    M2C_FIELD((((((((((temp_r0_5 + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1), s8 *, 1) = 1;
    M2C_FIELD(((((((((((temp_r0_5 + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1), s8 *, 1) = 2;
    M2C_FIELD((((((((((((temp_r0_5 + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 3;
    M2C_FIELD(((((((((((((temp_r0_5 + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0xA;
    M2C_FIELD((((((((((((((temp_r0_5 + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0xF;
    M2C_FIELD(((((((((((((((temp_r0_5 + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0x14;
    M2C_FIELD((((((((((((((((temp_r0_5 + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 6;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x3C) = 0x4B;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x3D) = 0x16;
    M2C_FIELD(((void *)lit_30053C0 + 0x3D), s8 *, 1) = 0x16;
    M2C_FIELD((((void *)lit_30053C0 + 0x3D) + 1), s8 *, 1) = 0x16;
    M2C_FIELD(((((void *)lit_30053C0 + 0x3D) + 1) + 1), s8 *, 1) = 1;
    M2C_FIELD((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1), s8 *, 1) = 2;
    M2C_FIELD(((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1), s8 *, 1) = 3;
    M2C_FIELD((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0xA;
    M2C_FIELD(((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0xF;
    M2C_FIELD((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0x14;
    M2C_FIELD(((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 6;
    M2C_FIELD((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 2) = 0;
    M2C_FIELD(((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2), s8 *, 1) = 0x1E;
    M2C_FIELD((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1), s8 *, 1) = 0x1E;
    M2C_FIELD(((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1), s8 *, 1) = 0x1E;
    M2C_FIELD((((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1), s8 *, 1) = 2;
    M2C_FIELD(((((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1), s8 *, 1) = 4;
    M2C_FIELD((((((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 6;
    M2C_FIELD(((((((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0xF;
    M2C_FIELD((((((((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0x14;
    M2C_FIELD(((((((((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0x19;
    M2C_FIELD((((((((((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 1;
    M2C_FIELD(((((((((((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 2) = 0xF;
    M2C_FIELD((((((((((((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2), s8 *, 1) = 0x20;
    temp_r0_47 = (((((((((((((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1;
    M2C_FIELD(((((((((((((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1), s8 *, 1) = 0x20;
    M2C_FIELD((((((((((((((((((((((((((void *)lit_30053C0 + 0x3D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1), s8 *, 1) = 0x20;
    M2C_FIELD(temp_r0_47, s8 *, 1) = k_2;
    temp_r0_47 += 1;
    M2C_FIELD(temp_r0_47, s8 *, 1) = 4;
    temp_r0_47 += 1;
    M2C_FIELD(temp_r0_47, s8 *, 1) = 6;
    temp_r0_47 += 1;
    M2C_FIELD(temp_r0_47, s8 *, 1) = 0x11;
    M2C_FIELD((temp_r0_47 + 1), s8 *, 1) = 0x16;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x5D) = 0x1B;
    temp_r0_52 = (void *)lit_30053C0 + 0x5E;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x5E) = 1;
    M2C_FIELD(temp_r0_52, s8 *, 2) = 0x1E;
    temp_r0_52 += 2;
    M2C_FIELD(temp_r0_52, s8 *, 1) = 0x22;
    temp_r0_52 += 1;
    M2C_FIELD(temp_r0_52, s8 *, 1) = 0x22;
    temp_r0_52 += 1;
    M2C_FIELD(temp_r0_52, s8 *, 1) = 0x22;
    temp_r0_52 += 1;
    M2C_FIELD(temp_r0_52, s8 *, 1) = k_2;
    M2C_FIELD((temp_r0_52 + 1), s8 *, 1) = 4;
    M2C_FIELD(((temp_r0_52 + 1) + 1), s8 *, 1) = 6;
    *(s8 *)0x03005427 = 0x13;
    *(s8 *)0x03005428 = 0x18;
    *(s8 *)0x03005429 = 0x1D;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x6A) = 1;
    *(s8 *)0x0300542C = 0x2D;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x6D) = 0x22;
    M2C_FIELD(((void *)lit_30053C0 + 0x6D), s8 *, 1) = 0x22;
    M2C_FIELD((((void *)lit_30053C0 + 0x6D) + 1), s8 *, 1) = 0x22;
    M2C_FIELD(((((void *)lit_30053C0 + 0x6D) + 1) + 1), s8 *, 1) = 2;
    M2C_FIELD((((((void *)lit_30053C0 + 0x6D) + 1) + 1) + 1), s8 *, 1) = 4;
    M2C_FIELD(((((((void *)lit_30053C0 + 0x6D) + 1) + 1) + 1) + 1), s8 *, 1) = 6;
    M2C_FIELD((((((((void *)lit_30053C0 + 0x6D) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0x13;
    M2C_FIELD(((((((((void *)lit_30053C0 + 0x6D) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0x18;
    M2C_FIELD((((((((((void *)lit_30053C0 + 0x6D) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0x1D;
    M2C_FIELD(((((((((((void *)lit_30053C0 + 0x6D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 1;
    M2C_FIELD((((((((((((void *)lit_30053C0 + 0x6D) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 2) = 0x3C;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x79) = 0x23;
    M2C_FIELD(((void *)lit_30053C0 + 0x79), s8 *, 1) = 0x23;
    M2C_FIELD((((void *)lit_30053C0 + 0x79) + 1), s8 *, 1) = 0x23;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x7C) = 2;
    M2C_FIELD(((void *)lit_30053C0 + 0x7C), s8 *, 1) = 4;
    M2C_FIELD((((void *)lit_30053C0 + 0x7C) + 1), s8 *, 1) = 6;
    M2C_FIELD(((((void *)lit_30053C0 + 0x7C) + 1) + 1), s8 *, 1) = 0x15;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x80) = 0x1A;
    M2C_FIELD(((void *)lit_30053C0 + 0x80), s8 *, 1) = 0x1F;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x82) = 1;
    M2C_FIELD(((void *)lit_30053C0 + 0x82), s8 *, 2) = 0;
    M2C_FIELD((((void *)lit_30053C0 + 0x82) + 2), s8 *, 1) = 0x16;
    M2C_FIELD(((((void *)lit_30053C0 + 0x82) + 2) + 1), s8 *, 1) = 0x16;
    M2C_FIELD((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1), s8 *, 1) = 0x16;
    M2C_FIELD(((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1) + 1), s8 *, 1) = 2;
    M2C_FIELD((((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1) + 1) + 1), s8 *, 1) = 4;
    M2C_FIELD(((((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 6;
    M2C_FIELD((((((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0xF;
    M2C_FIELD(((((((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0x14;
    M2C_FIELD((((((((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 0x19;
    M2C_FIELD(((((((((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 6;
    M2C_FIELD((((((((((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1), s8 *, 2) = 0;
    M2C_FIELD(((((((((((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2), s8 *, 1) = 0x20;
    M2C_FIELD((((((((((((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1), s8 *, 1) = 0x20;
    M2C_FIELD(((((((((((((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1), s8 *, 1) = 0x20;
    M2C_FIELD((((((((((((((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1), s8 *, 1) = 3;
    M2C_FIELD(((((((((((((((((((void *)lit_30053C0 + 0x82) + 2) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1), s8 *, 1) = 6;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x96) = 9;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0x97) = 0x13;
    M2C_FIELD(((void *)lit_30053C0 + 0x97), s8 *, 1) = 0x18;
    M2C_FIELD((((void *)lit_30053C0 + 0x97) + 1), s8 *, 1) = 0x1D;
    M2C_FIELD(((((void *)lit_30053C0 + 0x97) + 1) + 1), s8 *, 1) = 1;
    M2C_FIELD((((((void *)lit_30053C0 + 0x97) + 1) + 1) + 1), s8 *, 2) = 0;
    M2C_FIELD(((((((void *)lit_30053C0 + 0x97) + 1) + 1) + 1) + 2), s8 *, 1) = 0x19;
    M2C_FIELD((((((((void *)lit_30053C0 + 0x97) + 1) + 1) + 1) + 2) + 1), s8 *, 1) = 0x19;
    M2C_FIELD(((((((((void *)lit_30053C0 + 0x97) + 1) + 1) + 1) + 2) + 1) + 1), s8 *, 1) = 0x19;
    M2C_FIELD((((((((((void *)lit_30053C0 + 0x97) + 1) + 1) + 1) + 2) + 1) + 1) + 1), s8 *, 1) = 2;
    M2C_FIELD(((((((((((void *)lit_30053C0 + 0x97) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1), s8 *, 1) = 4;
    M2C_FIELD((((((((((((void *)lit_30053C0 + 0x97) + 1) + 1) + 1) + 2) + 1) + 1) + 1) + 1) + 1), s8 *, 1) = 6;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0xA3) = 0xD;
    M2C_FIELD(((void *)lit_30053C0 + 0xA3), s8 *, 1) = 0x12;
    M2C_FIELD((void *)lit_30053C0, s8 *, 0xA5) = 0x17;
    M2C_FIELD(((void *)lit_30053C0 + 0xA5), s8 *, 1) = 6;
}
