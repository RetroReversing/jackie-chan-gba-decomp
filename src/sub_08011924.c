#include "common.h"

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

s32 sub_08003964();                                 /* extern */
s32 sub_0800397C(s32, s32);                         /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK sub_08009A10;
extern M2C_UNK sub_080105F0;

typedef struct {
    char pad0[0x4];
    s8 m4;
    char pad5[0x13];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    char pad28[0x1];
    u8 m29;
} Rec_sub_08011924_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08011924_temp_r1;

void sub_08011924(void *arg0) {
    s32 lit0_;
    void *temp_r1;

    temp_r1 = (((Rec_sub_08011924_arg0 *) arg0)->m18);
    lit0_ = 0x17;
    (((Rec_sub_08011924_temp_r1 *) temp_r1)->m8) = lit0_;
    (((Rec_sub_08011924_temp_r1 *) temp_r1)->m9) = 0;
    (((Rec_sub_08011924_temp_r1 *) temp_r1)->mB) = 0;
    (((Rec_sub_08011924_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_08011924_temp_r1 *) temp_r1)->mC));
    (((Rec_sub_08011924_arg0 *) arg0)->m4) = (s8) (sub_0800397C(sub_08003964(), 5) + 4);
    (((Rec_sub_08011924_arg0 *) arg0)->m29) = (u8) (4 | (((Rec_sub_08011924_arg0 *) arg0)->m29));
    (((Rec_sub_08011924_arg0 *) arg0)->m24) = &sub_080105F0;
    (((Rec_sub_08011924_arg0 *) arg0)->m20) = &sub_08009A10;
    ((void (*)()) ((((Rec_sub_08011924_arg0 *) arg0)->m20)))(arg0);
}
