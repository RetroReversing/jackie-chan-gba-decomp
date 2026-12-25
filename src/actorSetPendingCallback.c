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
extern M2C_UNK objRunAltCallback;

typedef struct ActorSprite {
    u8 pad0[0x8];
    s8 unk8;
    s8 unk9;
    u8 padA[0x1];
    s8 unkB;
    u8 flags;       /* 0x0C: bit 0x08 selects the saved (resume) callback */
} ActorSprite;

typedef struct Actor {
    u8 pad0[0x5];
    u8 callbackQueued;   /* 0x05: 1 while a callback is already waiting */
    char pad6[0x12];
    ActorSprite *sprite; /* 0x18 */
    char pad1C[0x4];
    void *callback;      /* 0x20: active per-frame callback */
    void *resumeCallback;/* 0x24: callback to restore after the alt step */
} Actor;

/**
 * Makes callback the actor's next per-frame callback. If one is already waiting, the new one just replaces it.
 * Otherwise it resets the sprite's state, saves callback as the one to resume, and runs objRunAltCallback
 * now so it can hand control over to the saved callback.
 */
void actorSetPendingCallback(void *actor, M2C_UNK *callback) {
    ActorSprite *sprite;

    if ((((Actor *) actor)->callbackQueued) == 1) {
        (((Actor *) actor)->callback) = callback;
        return;
    }
    (((Actor *) actor)->callbackQueued) = 1U;
    sprite = (((Actor *) actor)->sprite);
    (sprite->unk8) = 1;
    (sprite->unk9) = 0;
    (sprite->unkB) = 0;
    (sprite->flags) = (u8) (0xF7 & (sprite->flags));
    (((Actor *) actor)->resumeCallback) = callback;
    (((Actor *) actor)->callback) = &objRunAltCallback;
    ((void (*)(void *))(((Actor *) actor)->callback))(actor);
}
