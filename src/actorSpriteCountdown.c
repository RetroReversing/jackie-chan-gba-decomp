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

typedef struct {
    u8 m0;
    char pad1[0x3];
    u8 m4;
    char pad5[0x1B];
    void *m20;
} Rec_sub_08007B8C_arg0;

/**
 * Per-frame countdown for an actor sprite. While the counter at +4 is above zero it counts down,
 * re-arms itself at +0x24 and runs objRunAltCallback through the +0x20 slot. When the counter reaches
 * zero it sets flag 4 in the flags byte at +0 and returns.
 */
void actorSpriteCountdown(void *actor) {
    u8 count;

    count = (((Rec_sub_08007B8C_arg0 *) actor)->m4);
    if (count == 0) {
        (((Rec_sub_08007B8C_arg0 *) actor)->m0) = (u8) (4 | (((Rec_sub_08007B8C_arg0 *) actor)->m0));
        return;
    }
    (((Rec_sub_08007B8C_arg0 *) actor)->m4) = (u8) (count - 1);
    M2C_FIELD(actor, void (**)(void *), 0x24) = actorSpriteCountdown;
    (((Rec_sub_08007B8C_arg0 *) actor)->m20) = &objRunAltCallback;
    ((void (*)()) ((((Rec_sub_08007B8C_arg0 *) actor)->m20)))(actor);
}
