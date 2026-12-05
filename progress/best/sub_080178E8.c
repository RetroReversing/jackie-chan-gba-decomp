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

M2C_UNK sub_080031E8(s32);                          /* extern */
M2C_UNK sub_08017F1C(void *, s32);                  /* extern */
extern M2C_UNK sub_080173CC;
extern M2C_UNK sub_0801764C;
extern M2C_UNK sub_08017878;
extern M2C_UNK sub_080178A8;
extern M2C_UNK sub_080178AC;
extern M2C_UNK sub_080178E4;

typedef struct {
    u8 m0;
    char pad1[0x1F];
    void *m20;
    char pad24[0x5];
    u8 m29;
    char pad2A[0xA];
    void *m34;
    void *m38;
    void *m3C;
    void *m40;
} Rec_sub_080178E8_arg0;

void sub_080178E8(void *arg0) {
    void *temp;
    (((Rec_sub_080178E8_arg0 *) arg0)->m3C) = &sub_080178AC;
    (((Rec_sub_080178E8_arg0 *) arg0)->m38) = &sub_080178A8;
    (((Rec_sub_080178E8_arg0 *) arg0)->m40) = &sub_080178E4;
    (((Rec_sub_080178E8_arg0 *) arg0)->m34) = sub_08017878;
    sub_08017F1C(arg0, 0x083C5298);
    (((Rec_sub_080178E8_arg0 *) arg0)->m0) = (u8) (-0x11 & (((Rec_sub_080178E8_arg0 *) arg0)->m0));
    (((Rec_sub_080178E8_arg0 *) arg0)->m29) = (u8) (4 | (((Rec_sub_080178E8_arg0 *) arg0)->m29));
    temp = arg0 + 0x29;
    M2C_FIELD(temp, M2C_UNK **, 0x67) = &sub_0801764C;
    (((Rec_sub_080178E8_arg0 *) arg0)->m20) = &sub_080173CC;
    sub_080031E8(0x2C);
}
