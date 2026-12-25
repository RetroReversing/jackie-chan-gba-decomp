#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct {
    u8 pad00[3];
    u8 f3;
} Record;
typedef struct {
    u8 pad00[0xC];
    u8 flags;
} Sprite;
typedef struct Actor {
    u8 pad00[0x18];
    Sprite *sprite;
    u8 pad1C[4];
    void (*step)(struct Actor *);
    u8 pad24[0x34];
    u32 flags;
    u32 x;
    u32 y;
    u32 z;
    u8 pad68[0x1C];
    u16 *partner;
    u8 pad88[4];
    void (*onDrop)(struct Actor *);
    u8 pad90[0x48];
    u8 fD8_0 : 1;
    u8 fD8_1 : 1;
} Actor;
extern u32 gRelocBase;
void objInitCallbackState(Actor *);
Record *spriteGetFrameData(void *, Sprite *);
void actorFollowLink(Actor *);
void actorLaunchLinkedPartner(Actor *, s32, s32);

static inline Actor *resolve(u16 **slot, u32 *anchor) {
    u16 *h;
    u32 base;

    h = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)h & 0x10000) h = 0;
    if (h) h = (u16 *)(*h + base);
    return (Actor *)h;
}

/**
 * Updates an actor that is linked to a partner actor. With no partner it resets the actor's callback
 * state. If the lookup spriteGetFrameData on the sprite reports a drop, the partner is released and the
 * actor follows its link. If the partner has movement flags set, the partner is moved to the actor's
 * position and launched. Otherwise, if the sprite has flag 8 set, the actor is reset to its callback
 * state. Called by actorStartPairedAnim.
 */
void actorUpdatePartner(Actor *actor) {
    Actor *self = actor;
    Actor *partner;
    u32 posX, posY, posZ;

    if (actor->partner) { u32 *bank = &gRelocBase; u32 base; partner = (Actor *)actor->partner; do { base = *bank; } while (0); if ((u16)(u32)partner & 0x10000) partner = 0; if (partner) { partner = (Actor *)(u32)*(u16 *)partner; if ((u16)(u32)partner & 0x10000) partner = 0; partner = (Actor *)((u32)partner + base); } if ((u16)base & 0x20000) ((DeadEnd *)base)(); }
    else
        partner = 0;
    posX = self->x;
    posY = self->y;
    posZ = self->z;
    if (!partner) {
        objInitCallbackState(actor);
        return;
    }
    partner->flags = 0;
    if (spriteGetFrameData((void *)0x03004B20, actor->sprite)->f3) {
        partner->step = 0;
        if (partner->onDrop)
            partner->onDrop(partner);
        actorFollowLink(actor);
        self->step = actorFollowLink;
    } else if (partner->flags & 6) {
        partner->x = posX;
        partner->y = posY;
        partner->z = posZ;
        actorLaunchLinkedPartner(self, 0, 0);
    } else if (actor->sprite->flags & 8) {
        self->fD8_1 = 1;
        objInitCallbackState(actor);
    }
}
