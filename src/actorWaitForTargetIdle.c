#include "common.h"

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

extern s32 gRelocBase;

extern u16 *gCurActorRef;
static inline u16 *__resolve(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        u32 v = *entry;
        if (v & 0x10000) entry = 0;
        entry = (u16 *)(v + base);
    }
    return entry;
}
void actorStartChoosePhase(void *obj);

/**
 * Per-frame step for an actor in its seventh state. Once the current target entry (gCurActorRef)
 * reports idle (field 0xE0 is zero), it clears the actor's busy flag 0x04 and switches to the
 * follow-up callback actorStartChoosePhase.
 */
void actorWaitForTargetIdle(void *actor) {
    u16 *target;
    u16 *unusedTemp;

    
    
    target = __resolve((u16 **)&gCurActorRef, (u32 *)&gRelocBase);
    if (M2C_FIELD(target, s32 *, 0xE0) == 0) {
        int temp2;
        temp2 = -5 & M2C_FIELD(actor, u8 *, 0x29);
        M2C_FIELD(actor, u8 *, 0x29) = (u8) temp2;
        M2C_FIELD(actor, void (**)(void *), 0x20) = actorStartChoosePhase;
    }
}
