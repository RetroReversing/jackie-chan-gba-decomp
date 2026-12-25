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

M2C_UNK objTryAllocSlot(s32);                          /* extern */
extern M2C_UNK actorFaceAndSpawnChild;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
} Rec_sub_080186E8_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080186E8_temp_r1;

/**
 * Puts an object into spawn state 2: it resets the state bytes of the record at +0x18, clears bit 0x08
 * of its flags, allocates slot 0x2F with objTryAllocSlot, and installs actorFaceAndSpawnChild as the
 * next callback at +0x20. Called from objArmSpawnStateIfZero.
 */
void objStartSpawnState(void *obj) {
    s32 lit0_;
    void *record;

    record = (((Rec_sub_080186E8_arg0 *) obj)->m18);
    lit0_ = 2;
    (((Rec_sub_080186E8_temp_r1 *) record)->m8) = lit0_;
    (((Rec_sub_080186E8_temp_r1 *) record)->m9) = 0;
    (((Rec_sub_080186E8_temp_r1 *) record)->mB) = 0;
    (((Rec_sub_080186E8_temp_r1 *) record)->mC) = (u8) (0xF7 & (((Rec_sub_080186E8_temp_r1 *) record)->mC));
    objTryAllocSlot(0x2F);
    (((Rec_sub_080186E8_arg0 *) obj)->m20) = &actorFaceAndSpawnChild;
}
