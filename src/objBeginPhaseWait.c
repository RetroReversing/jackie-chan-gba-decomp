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

extern M2C_UNK actorCheckPhaseDone;

typedef struct {
    u8 m0;
    char pad1[0x3];
    s8 m4;
    char pad5[0x13];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x44];
    s32 m68;
} Rec_sub_080122CC_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080122CC_temp_r2;

/**
 * Starts a timed wait phase for an object: sets its sprite animation to 1, sets a motion value to
 * 0x400 and a 60-frame countdown, and installs actorCheckPhaseDone as the update callback. Called from
 * objSetAnimByKind when an object changes phase.
 */
void objBeginPhaseWait(void *obj) {
    s32 lit0_;
    s32 opk0_;
    void *sprite;

    sprite = (((Rec_sub_080122CC_arg0 *) obj)->m18);
    lit0_ = 1;
    (((Rec_sub_080122CC_temp_r2 *) sprite)->m8) = lit0_;
    (((Rec_sub_080122CC_temp_r2 *) sprite)->m9) = 0;
    (((Rec_sub_080122CC_temp_r2 *) sprite)->mB) = 0;
    (((Rec_sub_080122CC_temp_r2 *) sprite)->mC) = (u8) (0xF7 & (((Rec_sub_080122CC_temp_r2 *) sprite)->mC));
    (((Rec_sub_080122CC_arg0 *) obj)->m68) = 0x400;
    (((Rec_sub_080122CC_arg0 *) obj)->m0) = (u8) (opk0_ = -0x11, opk0_ &= (((Rec_sub_080122CC_arg0 *) obj)->m0));
    (((Rec_sub_080122CC_arg0 *) obj)->m4) = 0x3C;
    (((Rec_sub_080122CC_arg0 *) obj)->m20) = &actorCheckPhaseDone;
}
