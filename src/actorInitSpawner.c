#include "common.h"

extern u8 D_083C52BC[];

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

M2C_UNK actorInitFromDef(void *, s32);                  /* extern */
extern M2C_UNK actorSpawnSidePair;
extern M2C_UNK actorSetupWaitState;
extern M2C_UNK actorSpawnerNoopState0;
extern M2C_UNK actorSpawnerNoopSlot3C;
extern M2C_UNK actorSpawnerNoopSlot40;

typedef struct {
    u8 m0;
    char pad1[0x1F];
    void *m20;
    char pad24[0x5];
    u8 m29;
    char pad2A[0xA];
    void *m34;
    s32 m38;
    void *m3C;
    void *m40;
    char pad44[0x4C];
    void *m90;
} Rec_sub_08018A38_arg0;

/**
 * Initialises an actor that spawns sprites. It installs the four state callbacks, sets up its sprite
 * from the D_083C52BC record, clears one flag and sets the update and draw hooks. Its sibling
 * actorInitSprite does the same with a different record. It is reached through a pointer, not a direct
 * call.
 */
void actorInitSpawner(void *actor) {
    s32 opk0_;
    (((Rec_sub_08018A38_arg0 *) actor)->m34) = &actorSpawnerNoopState0;
    (((Rec_sub_08018A38_arg0 *) actor)->m38) = 0;
    (((Rec_sub_08018A38_arg0 *) actor)->m3C) = &actorSpawnerNoopSlot3C;
    (((Rec_sub_08018A38_arg0 *) actor)->m40) = &actorSpawnerNoopSlot40;
    (((Rec_sub_08018A38_arg0 *) actor)->m90) = &actorSetupWaitState;
    actorInitFromDef(actor, ((u32)D_083C52BC));
    (((Rec_sub_08018A38_arg0 *) actor)->m0) = (u8) (opk0_ = -0x11, opk0_ &= (((Rec_sub_08018A38_arg0 *) actor)->m0));
    (((Rec_sub_08018A38_arg0 *) actor)->m29) = (u8) (4 | (((Rec_sub_08018A38_arg0 *) actor)->m29));
    (((Rec_sub_08018A38_arg0 *) actor)->m20) = &actorSpawnSidePair;
}
