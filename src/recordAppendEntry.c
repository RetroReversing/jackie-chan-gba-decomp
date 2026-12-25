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

typedef struct {
    u16 m0;
    char pad2[0x6];
    s32 m8;
    void *mC;
} Rec_sub_08015524_arg0;
typedef struct {
    char pad0[0x4];
    s16 m4;
} Rec_sub_08015524_temp_r2_2;

/**
 * Appends one entry to a work record used while recording or replaying a sequence. It bumps the count
 * at +0, writes it into the cursor's +2 field, marks the cursor's +4 field as empty with 0xFFFF, then
 * advances the cursor by 4. It returns the value at +8.
 */
s32 recordAppendEntry(void *rec) {
    s32 count;
    void *cursor;

    do { count = (((Rec_sub_08015524_arg0 *) rec)->m0) + 1;
    (((Rec_sub_08015524_arg0 *) rec)->m0) = count;
    M2C_FIELD((((Rec_sub_08015524_arg0 *) rec)->mC), u16 *, 2) = count;
    cursor = (((Rec_sub_08015524_arg0 *) rec)->mC);
    (((Rec_sub_08015524_arg0 *) rec)->mC) = (void *) (cursor + 4);
    (((Rec_sub_08015524_temp_r2_2 *) cursor)->m4) = 0xFFFF;
    return (((Rec_sub_08015524_arg0 *) rec)->m8); } while (0);
}
