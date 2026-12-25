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

void *poolAllocRecord(s32, s32);                       /* extern */
extern M2C_UNK objStateThreeCallback;
extern M2C_UNK objNoopCallbackA;
extern M2C_UNK objNoopCallbackB;
extern M2C_UNK objNoopCallbackC;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x5];
    u8 m29_lo:3; u8 m29_bit3:1; u8 m29_hi:4;
    char pad2A[0xA];
    void *m34;
    void *m38;
    void *m3C;
    void *m40;
    s32 m44;
} Rec_sub_0800F4E0_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800F4E0_temp_r0;

/**
 * Initialises an object by installing its four callbacks (at +0x34 to +0x40), then allocates a pooled
 * 0x66 record and stores it at +0x18. Also clears the record's kind and the object's flag bit 3 and
 * counters.
 */
void objInitPoolRecord(void *obj) {
    s32 recKind;
    void *rec;

    (((Rec_sub_0800F4E0_arg0 *) obj)->m34) = &objStateThreeCallback;
    (((Rec_sub_0800F4E0_arg0 *) obj)->m38) = &objNoopCallbackA;
    (((Rec_sub_0800F4E0_arg0 *) obj)->m3C) = &objNoopCallbackB;
    (((Rec_sub_0800F4E0_arg0 *) obj)->m40) = &objNoopCallbackC;
    rec = poolAllocRecord(0x66, 0x03004B20);
    (((Rec_sub_0800F4E0_arg0 *) obj)->m18) = rec;
    recKind = 2;
    (((Rec_sub_0800F4E0_temp_r0 *) rec)->m8) = recKind;
    (((Rec_sub_0800F4E0_temp_r0 *) rec)->m9) = 0;
    (((Rec_sub_0800F4E0_temp_r0 *) rec)->mB) = 0;
    (((Rec_sub_0800F4E0_temp_r0 *) rec)->mC) = (u8) (0xF7 & (((Rec_sub_0800F4E0_temp_r0 *) rec)->mC));
    (((Rec_sub_0800F4E0_arg0 *) obj)->m29_bit3) = 0;
    (((Rec_sub_0800F4E0_arg0 *) obj)->m44) = 0;
    (((Rec_sub_0800F4E0_arg0 *) obj)->m20) = 0;
}
