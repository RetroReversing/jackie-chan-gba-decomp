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

extern M2C_UNK actorCheckAnimFlag;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x44];
    s32 m68;
} Rec_sub_0801A9A0_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0801A9A0_temp_r2;

/**
 * Puts an actor into the wait state: sets its wait timer at +0x68 to
 * 0x196, zeroes the timer bytes in its anim record at +0x18, sets the
 * record byte at +8 to 0x10, clears bit 0x08 of the record's flags, and
 * installs actorCheckAnimFlag (objWaitRecordFlag) as the callback at +0x20.
 */
void actorInitWaitRecord(void *obj) {
    s32 lit0_;
    void *rec;

    (((Rec_sub_0801A9A0_arg0 *) obj)->m68) = 0x196;
    rec = (((Rec_sub_0801A9A0_arg0 *) obj)->m18);
    lit0_ = 0x10;
    (((Rec_sub_0801A9A0_temp_r2 *) rec)->m8) = lit0_;
    (((Rec_sub_0801A9A0_temp_r2 *) rec)->m9) = 0;
    (((Rec_sub_0801A9A0_temp_r2 *) rec)->mB) = 0;
    (((Rec_sub_0801A9A0_temp_r2 *) rec)->mC) = (u8) (0xF7 & (((Rec_sub_0801A9A0_temp_r2 *) rec)->mC));
    (((Rec_sub_0801A9A0_arg0 *) obj)->m20) = &actorCheckAnimFlag;
}
