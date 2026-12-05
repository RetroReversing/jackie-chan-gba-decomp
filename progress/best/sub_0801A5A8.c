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

s32 sub_08003964();                                 /* extern */
u32 sub_0800397C(s32, s32);                         /* extern */
M2C_UNK sub_0801A618(void *);                       /* extern */
extern M2C_UNK sub_0801A93C;

void sub_0801A5A8(void *arg0) {
    s32 lit0_;
    u8 temp_r2;

    
    if ((M2C_FIELD(arg0, u8 *, 0xD8) == (M2C_FIELD(arg0, u8 *, 0x2C))) || (M2C_FIELD((arg0 + 0x2C), u8 *, 0xAD) == (M2C_FIELD(arg0, u8 *, 0x2C))) || ((M2C_FIELD(arg0, u8 *, 0x2C)) == 0)) {
        sub_0801A618(arg0);
        return;
    }
    lit0_ = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(arg0, s32 *, 0x68) = lit0_;
    ((struct { u8 lo_:7; u8 f_:1; } *) &M2C_FIELD(arg0, u8 *, 0x28))->f_ = lit0_;
    if (sub_0800397C(sub_08003964(), 0xFF) <= 0x7FU) {
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s8 *, 8) = 0xB;
    } else {
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s8 *, 8) = 0xC;
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s8 *, 0xB) = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s8 *, 9) = lit0_;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u8 *, 0xC));
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &sub_0801A93C;
}
