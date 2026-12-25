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

M2C_UNK actorSweepHitsAndItems();                             /* extern */
extern M2C_UNK actorStartPhaseIfFlagged;

typedef struct {
    u8 m0;
    char pad1[0x17];
    void *m18;
    char pad1C[0x4];
    void *m20;
} Rec_sub_0801887C_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0801887C_temp_r1;

/**
 * Starts the reset phase for an actor. It sets the global mode byte at 0x03003C80 to 3, runs the reset
 * pass actorSweepHitsAndItems, sets flag 0x08 on the actor, puts its sprite into anim 6, and installs
 * actorStartPhaseIfFlagged as the next callback. That callback moves the mode to 1 once the sprite's flag 0x08 is
 * set.
 */
void actorBeginResetPhase(void *actor) {
    s32 mode;
    void *sprite;

    *(s32 *)0x03000C58 = 0;
    mode = 3;
    *(s8 *)0x03003C80 = mode;
    actorSweepHitsAndItems();
    (((Rec_sub_0801887C_arg0 *) actor)->m0) = (u8) (8 | (((Rec_sub_0801887C_arg0 *) actor)->m0));
    sprite = (((Rec_sub_0801887C_arg0 *) actor)->m18);
    (((Rec_sub_0801887C_temp_r1 *) sprite)->m8) = 6;
    (((Rec_sub_0801887C_temp_r1 *) sprite)->m9) = 0;
    (((Rec_sub_0801887C_temp_r1 *) sprite)->mB) = 0;
    (((Rec_sub_0801887C_temp_r1 *) sprite)->mC) = (u8) (0xF7 & (((Rec_sub_0801887C_temp_r1 *) sprite)->mC));
    (((Rec_sub_0801887C_arg0 *) actor)->m20) = &actorStartPhaseIfFlagged;
}
