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

extern M2C_UNK actorCheckTargetFlag;
extern M2C_UNK objEnterSendState;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x8];
    u8 m2C;
} Rec_sub_08017B28_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08017B28_temp_r1;

/**
 * Chooses the callback that runs next for an object. If its flag at 0x2C is clear, it installs
 * objEnterSendState. Otherwise it sets the sprite's state to 3, clears its 0x08 bit, and installs
 * actorCheckTargetFlag.
 */
void objChooseSendState(void *obj) {
    s32 lit0_;
    M2C_UNK *next;
    void *sprite;

    if ((((Rec_sub_08017B28_arg0 *) obj)->m2C) == 0) {
        next = &objEnterSendState;
    } else {
        sprite = (((Rec_sub_08017B28_arg0 *) obj)->m18);
        lit0_ = 3;
        (((Rec_sub_08017B28_temp_r1 *) sprite)->m8) = lit0_;
        (((Rec_sub_08017B28_temp_r1 *) sprite)->m9) = 0;
        (((Rec_sub_08017B28_temp_r1 *) sprite)->mB) = 0;
        (((Rec_sub_08017B28_temp_r1 *) sprite)->mC) = (u8) (0xF7 & (((Rec_sub_08017B28_temp_r1 *) sprite)->mC));
        next = &actorCheckTargetFlag;
    }
    (((Rec_sub_08017B28_arg0 *) obj)->m20) = next;
}
