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

M2C_UNK sub_080096F0(void *);                       /* extern */
s32 sub_08009834(void *, s32, s32);                 /* extern */
M2C_UNK sub_08009924(void *);                       /* extern */
s32 sub_08009ADC();                                 /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK sub_08014010;

typedef struct {
    char pad0[0x4];
    s8 m4;
    char pad5[0x1B];
    void *m20;
} Rec_sub_08014A9C_arg0;

void sub_08014A9C(void *arg0) {
    if ((sub_08009ADC() != 0) && (sub_08009834(arg0, 0x2D, 3) == 0)) {
        sub_080096F0(arg0);
    } else {
        sub_08009924(arg0);
    }
    (((Rec_sub_08014A9C_arg0 *) arg0)->m4) = 0xFF;
    (((Rec_sub_08014A9C_arg0 *) arg0)->m20) = sub_08014010;
    ((void (*)()) ((((Rec_sub_08014A9C_arg0 *) arg0)->m20)))(arg0);
}
