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

M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK actorRepeatSpawnTick;

typedef struct {
    char pad0[0x4];
    u8 m4;
    s8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x64];
    s32 m80;
    char pad84[0xC];
    void *m90;
} Rec_sub_08016738_arg0;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_08016738_temp_r1;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08016738_temp_r1_2;

/**
 * Starts an actor's repeating spawn sequence. When its counter at +0x80 is zero, it sets the actor's
 * state fields, updates the sprite's animation if it changed, and installs actorRepeatSpawnTick as the
 * per-frame callback, which it runs once. Called by objInitTypedPoolRecord.
 */
void actorStartRepeatSpawn(void *actor) {
    s32 counter;
    u8 dir;
    void *sprite;
    void *spriteState;
  s32 __repair_narrow_temp_r3;

    do { counter = (((Rec_sub_08016738_arg0 *) actor)->m80); } while (0);
    do { if (counter == 0) {
        (((Rec_sub_08016738_arg0 *) actor)->m4) = 1U;
        __repair_narrow_temp_r3 = (s8) counter;
        (((Rec_sub_08016738_arg0 *) actor)->m5) = __repair_narrow_temp_r3;
        do { sprite = (((Rec_sub_08016738_arg0 *) actor)->m18); } while (0);
        (((Rec_sub_08016738_temp_r1 *) sprite)->m10) = (u8) (2 | (((Rec_sub_08016738_temp_r1 *) sprite)->m10));
        do { dir = (((Rec_sub_08016738_arg0 *) actor)->m4); } while (0);
        spriteState = (((Rec_sub_08016738_arg0 *) actor)->m18);
        if ((((Rec_sub_08016738_temp_r1_2 *) spriteState)->m8) != dir) {
            (((Rec_sub_08016738_temp_r1_2 *) spriteState)->m8) = dir;
            (((Rec_sub_08016738_temp_r1_2 *) spriteState)->m9) = __repair_narrow_temp_r3;
            (((Rec_sub_08016738_temp_r1_2 *) spriteState)->mB) = (s8) counter;
            (((Rec_sub_08016738_temp_r1_2 *) spriteState)->mC) = (u8) (0xF7 & (((Rec_sub_08016738_temp_r1_2 *) spriteState)->mC));
        }
        (((Rec_sub_08016738_arg0 *) actor)->m90) = &actorRepeatSpawnTick;
        do { ((void (*)()) ((((Rec_sub_08016738_arg0 *) actor)->m90)))(actor); } while (0);
    } } while (0);
}
