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

extern M2C_UNK actorJumpLandedCallback;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x4];
    u8 m28;
} Rec_sub_080199B4_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080199B4_temp_r2;

/**
 * Puts a jumping object into its landed state: clears the flag bit 0x80 in its state byte at offset
 * 0x28, sets its sprite animation to 3 when it is not already 3, and installs actorJumpLandedCallback
 * as the update callback. The jump code calls it once the object touches down.
 */
void objEnterLandedState(void *obj) {
    void *sprite;

    (((Rec_sub_080199B4_arg0 *) obj)->m28) = (u8) (0x7F & (((Rec_sub_080199B4_arg0 *) obj)->m28));
    sprite = (((Rec_sub_080199B4_arg0 *) obj)->m18); do { } while (0);
    if ((((Rec_sub_080199B4_temp_r2 *) sprite)->m8) != 3) {
do {
        (((Rec_sub_080199B4_temp_r2 *) sprite)->m8) = 3U;
        (((Rec_sub_080199B4_temp_r2 *) sprite)->m9) = 0;
        (((Rec_sub_080199B4_temp_r2 *) sprite)->mB) = 0;
        (((Rec_sub_080199B4_temp_r2 *) sprite)->mC) = (u8) (0xF7 & (((Rec_sub_080199B4_temp_r2 *) sprite)->mC));
} while (0);
}
    (((Rec_sub_080199B4_arg0 *) obj)->m20) = &actorJumpLandedCallback;
}
