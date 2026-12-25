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

extern M2C_UNK objFlagWaitTick;

typedef struct {
    char pad0[0x18];
    void *sprite;
    char pad1C[0x4];
    void *tick;
    char pad24[0x4];
    u8 state;
} FlagObj;

typedef struct {
    char pad0[0x8];
    s8 frame;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 flags;
} Sprite;

/**
 * Starts a flag-wait step on an object: sets its sprite to tile 0x2D, clears
 * the sprite's done bit, flips the object's bit 3 and installs
 * objFlagWaitTick as the per-frame callback.
 */
void objBeginFlagWait(void *obj) {
    s32 opk0_;
    s32 lit0_;
    u8 temp_r1_2;
    void *temp_r1;

    temp_r1 = (((FlagObj *) obj)->sprite);
    lit0_ = 0x2D;
    (((Sprite *) temp_r1)->frame) = lit0_;
    (((Sprite *) temp_r1)->m9) = 0;
    (((Sprite *) temp_r1)->mB) = 0;
    (((Sprite *) temp_r1)->flags) = (u8) (0xF7 & (((Sprite *) temp_r1)->flags));
    temp_r1_2 = (((FlagObj *) obj)->state);
    if ((s32) (temp_r1_2 << 0x1C) < 0) {
        int temp;
        do { temp = -9 & temp_r1_2; } while (0);
        (((FlagObj *) obj)->state) = temp;
    } else {
        (((FlagObj *) obj)->state) = (opk0_ = 8, opk0_ |= temp_r1_2);
    }
    (((FlagObj *) obj)->tick) = &objFlagWaitTick;
}
