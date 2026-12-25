#include "common.h"

/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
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

M2C_UNK objDestroy(s32);                          /* extern */
M2C_UNK objInstallStepCallback(s32);                          /* extern */
M2C_UNK objInitCallbackState(u16 *);                        /* extern */

extern s32 gRelocBase;
extern s32 gSideSpriteLeft;
extern s32 gSideSpriteRight;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

extern u16 *gCurActorRef;

/**
 * Cleans up the actor's two side sprites, which were spawned by actorSpawnSideSprites. It resolves the current
 * actor, runs objInitCallbackState on it, destroys gSideSpriteLeft and gSideSpriteRight, and then finishes the
 * actor through objInstallStepCallback.
 */
void actorDestroySideSprites(s32 actor) {
    u16 *target;
    s32 *__base_D_0300503C;
    u16 *temp;


    target = resolve_entry((u16 **)&gCurActorRef, (u32 *)&gRelocBase);
    objInitCallbackState(target);
    { const s32 *D_0300503C_ptr = &gSideSpriteLeft; objDestroy(*D_0300503C_ptr); }
    objDestroy(gSideSpriteRight);
    objInstallStepCallback(actor);
}
