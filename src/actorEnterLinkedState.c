#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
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

M2C_UNK actorLaunchLinkedPartner(void *, s32, s32);             /* extern */
extern M2C_UNK actorLinkedStateTick;

extern u32 gRelocBase;

/**
 * Puts an actor into its linked-partner state. It sets the actor's flag bit, sets its animation to the
 * linked idle pose, and if the linked partner is a type 4 actor it also sets that partner's animation.
 * Otherwise it launches the partner with zero velocity, and it finishes by installing
 * actorLinkedStateTick as the actor's per-frame callback.
 */
void actorEnterLinkedState(void *actor) {
    s32 lit0_;
    s32 lit1_;
    s32 state;
    u16 *linkSlot;
    u16 *partner;
    void *rec;
    void *partnerRec;
    u16 *temp;

    linkSlot = M2C_FIELD(actor, u16 **, 0x84);
    if (linkSlot) { u32 *bank = &gRelocBase; u32 base; u16 *link; link = linkSlot; partner = link; do { base = *bank; } while (0); if ((u16)(u32)partner & 0x10000) partner = 0; if (partner) { partner = (u16 *)(u32)*partner; if ((u16)(u32)partner & 0x10000) partner = 0; partner = (u16 *)((u32)partner + base); } if ((u16)base & 0x20000) ((DeadEnd *)base)();  } else { partner = NULL; }
    M2C_FIELD(actor, u8 *, 0x28) = (u8) (1 | M2C_FIELD(actor, u8 *, 0x28));
    state = M2C_FIELD((actor + 0x28), s32 *, 0xB8);
    if ((state == 0) || (state == 0x16) || (state == 0x11)) {
        rec = M2C_FIELD(actor, M2C_UNK **, 0x18);
        lit0_ = 0xC;
        lit1_ = 0;
        M2C_FIELD(rec, s8 *, 8) = lit0_;
        M2C_FIELD(rec, s8 *, 0xB) = M2C_FIELD(rec, s8 *, 9) = lit1_;
        M2C_FIELD(rec, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(rec, u8 *, 0xC));
        if (partner != NULL) {
            if (M2C_FIELD(partner, u8 *, 1) == 4) {
                partnerRec = M2C_FIELD(partner, M2C_UNK **, 0x18);
                M2C_FIELD(partnerRec, s8 *, 8) = 7;
                M2C_FIELD(partnerRec, s8 *, 0xB) = M2C_FIELD(partnerRec, s8 *, 9) = lit1_;
                M2C_FIELD(partnerRec, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(partnerRec, u8 *, 0xC));
            } else {
                actorLaunchLinkedPartner(actor, 0, 0);
            }
        }
    }
    M2C_FIELD(actor, M2C_UNK **, 0x20) = &actorLinkedStateTick;
}
