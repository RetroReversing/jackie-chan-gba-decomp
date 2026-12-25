#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct {
    u8 pad00[0xC];
    u8 flags;
} Sprite;
typedef struct Actor {
    u8 pad00;
    u8 f1;
    u8 pad02[0x16];
    Sprite *sprite;
    u8 pad1C[4];
    void (*step)(struct Actor *);
    u8 pad24[8];
    u8 f2C;
    u8 pad2D[0x4F];
    s32 f7C;
    u8 pad80[4];
    u16 *partner;
    u8 pad88[0x74];
    s32 fFC;
} Actor;
extern u32 gRelocBase;
void objApplyHit(Actor *, u8);
void actorLaunchLinkedPartner(Actor *, s32, s32);
void objClearSubState(Actor *);
s32 objSetAnimTier(u32);
void actorInitState(Actor *);
void actorFinishLinkedSprite(Actor *);

/**
 * Handles a hit on an actor. Resolves its linked partner (the second partner is checked for a
 * 0x20000 flag and the trap runs if it is set). Applies the hit, stores hitParam, and picks the next
 * step: actorFinishLinkedSprite for the idle states 0, 0x21 and 0x42, otherwise actorInitState. A partner that
 * is in state 4 gets its sprite flag 0x10 set and its sub-state cleared. If the actor had a partner
 * that is not in state 4, the partner is launched. Called from several actor hit and target routines.
 */
void actorOnHit(Actor *self, s32 hitParam, u8 hitKind) {
    Actor *linked;

    if (self->partner) { u32 *anchor = &gRelocBase; u32 base; linked = (Actor *)self->partner; do { base = *anchor; } while (0); if ((u16)(u32)linked & 0x10000) linked = 0; if (linked) { linked = (Actor *)(u32)*(u16 *)linked; if ((u16)(u32)linked & 0x10000) linked = 0; linked = (Actor *)((u32)linked + base); } if ((u16)base & 0x20000) ((DeadEnd *)base)(); }
        else
            linked = 0;
    objApplyHit(self, hitKind);
    self->f7C = hitParam;
    if (self->f2C == 0 || self->f2C == 0x21 || self->f2C == 0x42) {
        self->step = actorFinishLinkedSprite;
    } else {
        void (*nextStep)(Actor *) = actorInitState;
        Actor *partner;

        if (self->partner) { u32 *anchor = &gRelocBase; u32 base; partner = (Actor *)self->partner; do { base = *anchor; } while (0); if ((u16)(u32)partner & 0x10000) partner = 0; if (partner) { partner = (Actor *)(u32)*(u16 *)partner; if ((u16)(u32)partner & 0x10000) partner = 0; partner = (Actor *)((u32)partner + base); } if ((u16)base & 0x40000) ((DeadEnd *)base)(); }
        else
            partner = 0;
        if (partner && partner->f1 == 4) {
            partner->sprite->flags |= 0x10;
            objClearSubState(partner);
        }
        do { do { do { do { self->step = nextStep; } while (0); } while (0); } while (0); } while (0);
        if (linked && linked->f1 != 4)
            actorLaunchLinkedPartner(self, 0, 0);
    }
    self->fFC = 0;
    objSetAnimTier(0);
}
