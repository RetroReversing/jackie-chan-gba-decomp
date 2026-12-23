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

M2C_UNK sub_08007244(void *);                       /* extern */
M2C_UNK sub_08007270();                             /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */

void sub_080070E0(void *arg0, void *arg1) {
    u8 __repair_narrow_0;
  int temp;
    if (*(s32 *)0x03000B44 != 0) {
        ((void (*)()) (*(s32 *)0x03000B44))(arg0);
    }
    *(u8 *)(arg0 + 0x28 + (M2C_FIELD(arg1, s32 *, 0x34) * 4)) = *(s32 *)0x08022640;
    __repair_narrow_0 = (u8) (4 | M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg1, u8 *, 0) = __repair_narrow_0;
    sub_08007244(arg0);
    do { if (M2C_FIELD(arg1, s32 *, 0x34) == M2C_FIELD(arg0, s32 *, 0x438)) {
        if (*(s32 *)0x03000B48 != 0) {
            ((void (*)()) (*(s32 *)0x03000B48))(arg0);
        } else {
            M2C_FIELD(arg0, u8 *, 0x43C) = (u8) (1 | M2C_FIELD(arg0, u8 *, 0x43C));
        }
    } else {
        sub_08007270(arg0);
    } } while (0);
    temp = -2 & M2C_FIELD(arg1, u8 *, 0x40);
    M2C_FIELD(arg1, u8 *, 0x40) = (u8) temp;
}
