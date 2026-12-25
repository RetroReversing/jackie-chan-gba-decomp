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

void objInitCreature(void *, s32);                             /* extern */
M2C_UNK actorClearScratch(void *);                       /* extern */

typedef struct {
    u8 m0;
    char pad1[0xF];
    s32 m10;
    char pad14[0xC5];
    u8 mD9;
} Rec_sub_08009E4C_arg0;

extern u8 D_03003E10;
extern s32 gCurActorRef;

/**
 * Prepares an actor for the frame. It sets it up as a creature of the given kind through objInitCreature, copies the shared byte at 0x03003E10 into
 * the actor's +0xD9 field, makes the actor the current one, clears its scratch buffer through
 * actorClearScratch, and clears bit 4 of its flags byte.
 */
void actorBeginFrame(void *actor, s32 kind) {
    s32 opk0_;
    objInitCreature(actor, kind);
    (((Rec_sub_08009E4C_arg0 *) actor)->mD9) = (u8) D_03003E10;
    gCurActorRef = (((Rec_sub_08009E4C_arg0 *) actor)->m10);
    actorClearScratch(actor);
    (((Rec_sub_08009E4C_arg0 *) actor)->m0) = (u8) (opk0_ = -0x11, opk0_ &= (((Rec_sub_08009E4C_arg0 *) actor)->m0));
}
