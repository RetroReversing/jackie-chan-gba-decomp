#include "common.h"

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

M2C_UNK sub_08018F94(s32);                          /* extern */
M2C_UNK sub_08019560(void *);                       /* extern */
void *sub_0801BDEC(s32, s32);                       /* extern */
extern M2C_UNK sub_08019AB4;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x7];
    s8 m2B;
    char pad2C[0x18];
    s32 m44;
    s32 m48;
    s32 m4C;
    s32 m50;
} Rec_sub_08019854_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08019854_temp_r0;

void sub_08019854(void *arg0_in) {
  void * arg0;
    u8 *temp_r1;
    void *temp_r0;
  arg0 = arg0_in;
  temp_r0 = sub_0801BDEC(0x6D, 0x03004B20);

    (((Rec_sub_08019854_arg0 *) arg0)->m18) = temp_r0;
    arg0_in = 0;
    if ((((Rec_sub_08019854_temp_r0 *) temp_r0)->m8) != 0) {
        (((Rec_sub_08019854_temp_r0 *) temp_r0)->m8) = 0U;
        (((Rec_sub_08019854_temp_r0 *) temp_r0)->m9) = 0;
        (((Rec_sub_08019854_temp_r0 *) temp_r0)->mB) = 0;
        (((Rec_sub_08019854_temp_r0 *) temp_r0)->mC) = (u8) (0xF7 & (((Rec_sub_08019854_temp_r0 *) temp_r0)->mC));
    }
    (((Rec_sub_08019854_arg0 *) arg0)->m2B) = 0xF;
    temp_r1 = (arg0 + 0x2B) - 3;
    *temp_r1 |= 2;
    (((Rec_sub_08019854_arg0 *) arg0)->m44) = 4;
    (((Rec_sub_08019854_arg0 *) arg0)->m48) = 0;
    (((Rec_sub_08019854_arg0 *) arg0)->m4C) = 0;
    (((Rec_sub_08019854_arg0 *) arg0)->m50) = 0;
    sub_08019560(arg0);
    (((Rec_sub_08019854_arg0 *) arg0)->m20) = &sub_08019AB4;
    sub_08018F94(0x4C);
}
