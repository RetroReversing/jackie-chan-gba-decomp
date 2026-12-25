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

extern M2C_UNK actorStartShortWaitState;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
} Rec_sub_0801761C_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0801761C_temp_r3;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0801761C_temp_r1_2;

/**
 * Called each frame while an actor plays an animation. When the sprite's animation-end flag (bit 3) is
 * set, it toggles the facing bit (bit 0), restarts the sprite at animation 0, and installs
 * actorStartShortWaitState as the next callback.
 */
void actorFlipOnAnimEnd(void *actor) {
    u8 spriteFlags;
    void *restarted;
    void *sprite;

    sprite = (((Rec_sub_0801761C_arg0 *) actor)->m18);
    spriteFlags = (((Rec_sub_0801761C_temp_r3 *) sprite)->mC);
    if (8 & spriteFlags) {
        (((Rec_sub_0801761C_temp_r3 *) sprite)->mC) = (u8) (spriteFlags ^ 1);
        restarted = (((Rec_sub_0801761C_arg0 *) actor)->m18);
        (((Rec_sub_0801761C_temp_r1_2 *) restarted)->m8) = 0;
        (((Rec_sub_0801761C_temp_r1_2 *) restarted)->m9) = 0;
        (((Rec_sub_0801761C_temp_r1_2 *) restarted)->mB) = 0;
        (((Rec_sub_0801761C_temp_r1_2 *) restarted)->mC) = (u8) (0xF7 & (((Rec_sub_0801761C_temp_r1_2 *) restarted)->mC));
        (((Rec_sub_0801761C_arg0 *) actor)->m20) = &actorStartShortWaitState;
    }
}
