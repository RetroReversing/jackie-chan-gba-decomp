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

extern M2C_UNK actorWaitAnimFlag;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x5];
    u8 m29;
    char pad2A[0x1];
    s8 m2B;
    char pad2C[0x3C];
    s32 m68;
    char pad6C[0x4];
    s32 m70;
} Rec_sub_08015090_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08015090_temp_r1;

/**
 * Starts tracking mode for an actor, called from actorUpdateTrackTarget. It clears the two timers,
 * sets flag 0x04, puts the sprite on anim 4, and stores 0xA in the byte at +0x2B. It then installs the
 * tracking callback, which runs on the next tick.
 */
void actorInitTrackAnim(void *arg0) {
    void *spr;

    (((Rec_sub_08015090_arg0 *) arg0)->m68) = 0;
    (((Rec_sub_08015090_arg0 *) arg0)->m70) = 0;
    (((Rec_sub_08015090_arg0 *) arg0)->m29) = (u8) (4 | (((Rec_sub_08015090_arg0 *) arg0)->m29));
    spr = (((Rec_sub_08015090_arg0 *) arg0)->m18);
    (((Rec_sub_08015090_temp_r1 *) spr)->m8) = 4;
    (((Rec_sub_08015090_temp_r1 *) spr)->m9) = 0;
    (((Rec_sub_08015090_temp_r1 *) spr)->mB) = 0;
    (((Rec_sub_08015090_temp_r1 *) spr)->mC) = (u8) (0xF7 & (((Rec_sub_08015090_temp_r1 *) spr)->mC));
    (((Rec_sub_08015090_arg0 *) arg0)->m2B) = 0xA;
    (((Rec_sub_08015090_arg0 *) arg0)->m20) = &actorWaitAnimFlag;
}
