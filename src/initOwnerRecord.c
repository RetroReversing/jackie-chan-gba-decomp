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

void *poolAllocRecord(s32, s32);                       /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_0800F024_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800F024_temp_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800F024_temp_r1;

/**
 * Allocates a 0x37-byte record from the shared pool at 0x03004B20 and stores its pointer in the owner
 * at offset 0x18. It then sets the record's first byte to 1, clears two bytes, clears bit 0x08 and
 * sets bit 0x20 in the flags byte at offset 0x0C, and zeroes the byte at offset 2. It is reached
 * through a function pointer, so the caller is not known.
 */
void initOwnerRecord(void *owner) {
    s32 one;
    void *rec;
    void *recAgain;

    rec = poolAllocRecord(0x37, 0x03004B20);
    (((Rec_sub_0800F024_arg0 *) owner)->m18) = rec;
    one = 1;
    (((Rec_sub_0800F024_temp_r0 *) rec)->m8) = one;
    (((Rec_sub_0800F024_temp_r0 *) rec)->m9) = 0;
    (((Rec_sub_0800F024_temp_r0 *) rec)->mB) = 0;
    (((Rec_sub_0800F024_temp_r0 *) rec)->mC) = (u8) (0xF7 & (((Rec_sub_0800F024_temp_r0 *) rec)->mC));
    recAgain = (((Rec_sub_0800F024_arg0 *) owner)->m18);
    (((Rec_sub_0800F024_temp_r1 *) recAgain)->mC) = (u8) (0x20 | (((Rec_sub_0800F024_temp_r1 *) recAgain)->mC));
    M2C_FIELD((((Rec_sub_0800F024_arg0 *) owner)->m18), s8 *, 2) = 0;
}
