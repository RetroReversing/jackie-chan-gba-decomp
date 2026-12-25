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

extern M2C_UNK actorCheckRecordFlag;
extern M2C_UNK actorBeginCountdown;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x5];
    u8 m29;
    char pad2A[0x2];
    u8 m2C;
    char pad2D[0x1B];
    s32 m48;
} Rec_sub_0801764C_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0801764C_temp_r1;

/**
 * Per-frame tick. When the flag at 0x2C is clear it just installs actorBeginCountdown. When it is set, it
 * counts the timer at 0x48 down (or sets flag bit 2 at 0x29 when the timer is zero), plays anim 1 and
 * installs actorCheckRecordFlag.
 */
void actorAnimCountdownTick(void *actor) {
    s32 anim;
    M2C_UNK *nextCallback;
    s32 timer;
    void *sprite;

    if ((((Rec_sub_0801764C_arg0 *) actor)->m2C) == 0) {
        nextCallback = &actorBeginCountdown;
    } else {
        timer = (((Rec_sub_0801764C_arg0 *) actor)->m48);
        if (timer == 0) {
            (((Rec_sub_0801764C_arg0 *) actor)->m29) = (u8) (4 | (((Rec_sub_0801764C_arg0 *) actor)->m29));
        } else {
            (((Rec_sub_0801764C_arg0 *) actor)->m48) = (s32) (timer - 1);
        }
        sprite = (((Rec_sub_0801764C_arg0 *) actor)->m18);
        anim = 1;
        (((Rec_sub_0801764C_temp_r1 *) sprite)->m8) = anim;
        (((Rec_sub_0801764C_temp_r1 *) sprite)->m9) = 0;
        (((Rec_sub_0801764C_temp_r1 *) sprite)->mB) = 0;
        (((Rec_sub_0801764C_temp_r1 *) sprite)->mC) = (u8) (0xF7 & (((Rec_sub_0801764C_temp_r1 *) sprite)->mC));
        nextCallback = &actorCheckRecordFlag;
    }
    (((Rec_sub_0801764C_arg0 *) actor)->m20) = nextCallback;
}
