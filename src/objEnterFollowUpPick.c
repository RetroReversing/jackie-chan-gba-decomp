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

extern M2C_UNK actorPickRandomFollowUp;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x7];
    s8 m2B;
} Rec_sub_0801A890_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0801A890_temp_r2;

/**
 * Starts the random follow-up pick for an object. It sets the countdown byte at 0x2B to 10, shows
 * sprite frame 4 with bit 0x08 of the record's flags cleared, and installs actorPickRandomFollowUp as
 * the object's per-frame callback.
 */
void objEnterFollowUpPick(void *obj) {
    void *rec;

    (((Rec_sub_0801A890_arg0 *) obj)->m2B) = 0xA;
    rec = (((Rec_sub_0801A890_arg0 *) obj)->m18);
    (((Rec_sub_0801A890_temp_r2 *) rec)->m8) = 4;
    (((Rec_sub_0801A890_temp_r2 *) rec)->m9) = 0;
    (((Rec_sub_0801A890_temp_r2 *) rec)->mB) = 0;
    (((Rec_sub_0801A890_temp_r2 *) rec)->mC) = (u8) (0xF7 & (((Rec_sub_0801A890_temp_r2 *) rec)->mC));
    (((Rec_sub_0801A890_arg0 *) obj)->m20) = &actorPickRandomFollowUp;
}
