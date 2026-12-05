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

M2C_UNK sub_08020D3C();                             /* extern */
extern M2C_UNK sub_08009A10;
extern M2C_UNK sub_08016398;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
} Rec_sub_080164EC_arg0;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_080164EC_temp_r2;

void sub_080164EC(const void *arg0) {
    void *temp_r2;

    do { temp_r2 = (((Rec_sub_080164EC_arg0 *) arg0)->m18); } while (0);
    (((Rec_sub_080164EC_temp_r2 *) temp_r2)->m10) = (u8) (8 | (((Rec_sub_080164EC_temp_r2 *) temp_r2)->m10));
    (((Rec_sub_080164EC_arg0 *) arg0)->m24) = &sub_08016398;
    (((Rec_sub_080164EC_arg0 *) arg0)->m20) = &sub_08009A10;
    sub_08020D3C();
}
