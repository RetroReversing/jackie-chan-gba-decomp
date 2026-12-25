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

M2C_UNK memZeroFast(void *, s32);                  /* extern */

typedef struct {
    char pad0[0x8];
    s16 m8;
    s16 mA;
    char padC[0x2];
    s16 mE;
    s16 m10;
} Rec_sub_0801E95C_arg0;

/**
 * Resets a 0x38-byte object record to its empty state. It zeroes the whole record with memZeroFast,
 * then sets the halfword at 0x8 to -1, 0xA to 0, and the halfwords at 0xE and 0x10 to -1. Does nothing
 * when the pointer is NULL; called from vcountIrqSetup.
 */
void initObjRecord(void *rec) {
    if (rec != NULL) {
        memZeroFast(rec, 0x38);
        (((Rec_sub_0801E95C_arg0 *) rec)->m8) = 0xFFFF;
        (((Rec_sub_0801E95C_arg0 *) rec)->mA) = 0;
        (((Rec_sub_0801E95C_arg0 *) rec)->mE) = -1;
        (((Rec_sub_0801E95C_arg0 *) rec)->m10) = -1;
    }
}
