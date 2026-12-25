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

void objRunAltCallback(void *obj);
void actorLinkedAnimGate(void *obj);

/**
 * Init callback for a new actor. It clears the actor's +0x68, +0x6C and +0x70 timers and the flag bit
 * 0 set by actorInitDefaults, resets the sprite's anim state, then installs actorLinkedAnimGate as the
 * next callback and objRunAltCallback as the per-frame callback, which it runs once on the actor.
 */
void actorInitLinkedAnim(void *actor) {
    void *anim;
    int flags;

    M2C_FIELD(actor, s32 *, 0x68) = 0;
    M2C_FIELD(actor, s32 *, 0x6C) = 0;
    M2C_FIELD(actor, s32 *, 0x70) = 0;
    flags = -2 & M2C_FIELD(actor, u8 *, 0x28);
    M2C_FIELD(actor, u8 *, 0x28) = (u8) flags;
    anim = M2C_FIELD(actor, M2C_UNK **, 0x18);
    M2C_FIELD(anim, s8 *, 8) = 0xD;
    M2C_FIELD(anim, s8 *, 9) = 0;
    M2C_FIELD(anim, s8 *, 0xB) = 0;
    M2C_FIELD(anim, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(anim, u8 *, 0xC));
    M2C_FIELD(actor, void (**)(void *), 0x24) = actorLinkedAnimGate;
    M2C_FIELD(actor, void (**)(void *), 0x20) = objRunAltCallback;
    M2C_FIELD(actor, void (**)(void *), 0x20)(actor);
}
