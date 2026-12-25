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

M2C_UNK actorJumpStep(void *);                       /* extern */
extern M2C_UNK actorJumpLandedCallback;

typedef struct {
    u8 pad0[8];
    u8 anim;
    s8 frame;
    u8 padA;
    s8 timer;
    u8 flags;
} JumpSprite_actorJumpTick;

typedef struct {
    char pad0[0x18];
    JumpSprite_actorJumpTick *sprite;
    char pad1C[0x4];
    void *cb;
    char pad24[0x4];
    u8 m28;
    char pad29[0x1B];
    s32 jumpLeft;
} JumpObj_actorJumpTick;

/* Per-frame callback for a jump. While jumpLeft is non-zero it steps the
 * jump arc. When the arc is done it sets the sprite to anim 2, clears the
 * sprite's flag bit 3, and installs actorJumpLandedCallback to wait for
 * landing. */
void actorJumpTick(void *arg0) {
    void *__repair_hdr_arg0 = arg0;
    JumpSprite_actorJumpTick *sprite;

    do {
        if (((JumpObj_actorJumpTick *) __repair_hdr_arg0)->jumpLeft != 0) {
            actorJumpStep(arg0);
            return;
        }
    } while (0);
    sprite = ((JumpObj_actorJumpTick *) __repair_hdr_arg0)->sprite;
    if (sprite->anim != 2) {
        sprite->anim = 2U;
        sprite->frame = 0;
        sprite->timer = 0;
        sprite->flags = (u8) (0xF7 & sprite->flags);
    }
    ((JumpObj_actorJumpTick *) __repair_hdr_arg0)->cb = &actorJumpLandedCallback;
    ((struct { u8 lo_:7; u8 f_:1; } *) &((JumpObj_actorJumpTick *) __repair_hdr_arg0)->m28)->f_ = 0;
}
