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

M2C_UNK actorSweepHitsAndItems();                             /* extern */
extern M2C_UNK actorCountdownStep;

typedef struct {
    u8 flags;
    char pad1[0x17];
    void *sprite;
    char pad1C[0x4];
    void *cb;
    char pad24[0xFE];
    s16 countdown;
} Actor_actorBeginCountdown;

typedef struct {
    char pad0[0x8];
    s8 anim;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 flags;
} Sprite_actorBeginCountdown;

/* Idle entry callback. Sets the global mode at 0x03003C80 to 3, calls
 * actorSweepHitsAndItems, sets flag bit 3 of the actor, plays anim 10 on its sprite,
 * loads a 0x64-frame countdown, and installs actorCountdownStep. */
void actorBeginCountdown(const void *arg0) {
    s32 lit1_;
    s32 lit0_;
    void *sprite;

    lit0_ = 3;
    *(s8 *)0x03003C80 = lit0_;
    actorSweepHitsAndItems();
    (((Actor_actorBeginCountdown *) arg0)->flags) = (u8) (8 | (((Actor_actorBeginCountdown *) arg0)->flags));
    do { sprite = (((Actor_actorBeginCountdown *) arg0)->sprite); } while (0);
    lit1_ = 0xA;
    (((Sprite_actorBeginCountdown *) sprite)->anim) = lit1_;
    (((Sprite_actorBeginCountdown *) sprite)->m9) = 0;
    (((Sprite_actorBeginCountdown *) sprite)->mB) = 0;
    (((Sprite_actorBeginCountdown *) sprite)->flags) = (u8) (0xF7 & (((Sprite_actorBeginCountdown *) sprite)->flags));
    (((Actor_actorBeginCountdown *) arg0)->countdown) = 0x64;
    (((Actor_actorBeginCountdown *) arg0)->cb) = &actorCountdownStep;
}
