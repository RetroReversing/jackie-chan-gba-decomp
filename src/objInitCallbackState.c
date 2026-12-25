#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct {
    u8 pad00[8];
    u8 m8, m9, mA, mB;
    u8 flagsC;
} Sprite;

typedef struct Actor {
    u8 m0;
    u8 type;
    u8 pad02[0x16];
    Sprite *sprite;
    u8 pad1C[4];
    void (*callback)(void *);
    u8 pad24[4];
    u8 b0 : 1;
    u8 b12 : 2;
    u8 flip : 1;
    u8 b4 : 1;
    u8 b57 : 3;
    u8 c0 : 1;
    u8 c17 : 7;
    u8 pad2A;
    u8 m2B;
    u8 pad2C[4];
    s16 m30;
    u8 pad32[0x36];
    s32 m68;
    s32 m6C;
    s32 m70;
    u8 pad74[0x10];
    u16 *linked;
    u8 pad88[0x50];
    u8 d01 : 2;
    u8 d2 : 1;
    u8 d37 : 5;
    u8 padD9[7];
    s32 mE0;
} Actor;

extern u32 gRelocBase;
extern s32 D_03000C14;
extern s32 D_03005230;
void actorUpdateInputState(void *);

#define other ((Actor *)linkedAddr)
/**
 * Puts an actor into its callback state after the sprite and flip setup. It resets the motion fields
 * and sets the sprite's animation id by its linked actor: 0x18 with no linked actor, 0x26 when the
 * linked actor is type 4 (which also clears that actor's sprite), and 0x43 otherwise. It then makes
 * the linked actor's flip match this one, and sets the callback to actorUpdateInputState.
 */
void objInitCallbackState(Actor *actor)
{
    u32 linkedAddr;
    u32 curFlip;
    s32 zero;

    if (actor->linked != NULL) {
        u32 *relocBaseRef = &gRelocBase;
        u32 relocBase;
        linkedAddr = (u32)actor->linked;
        relocBase = *relocBaseRef;
        if ((u16)linkedAddr & 0x10000) linkedAddr = 0;
        if (linkedAddr) {
            linkedAddr = *(u16 *)linkedAddr;
            if ((u16)linkedAddr & 0x10000) linkedAddr = 0;
            linkedAddr += relocBase;
        } if ((u16)relocBase & 0x20000) ((DeadEnd *)relocBase)();
    } else {
        linkedAddr = 0;
    }
    actor->m30 = 0;
    D_03000C14 = 0;
    D_03005230 = 0;
    actor->d2 = 0;
    actor->m68 = 0;
    actor->m6C = 0;
    actor->m70 = 0;
    curFlip = actor->flip;
    if (curFlip != (actor->sprite->flagsC & 1)) {
        if (curFlip)
            actor->flip = 0;
        else
            actor->flip = 1;
    }
    actor->b0 = 1;
    actor->b4 = 1;
    zero = 0;
    actor->mE0 = zero;
    actor->m2B = zero;
    if (other == NULL) {
        Sprite *s = actor->sprite;
        s->m8 = 0x18;
        s->m9 = 0;
        s->mB = 0;
        s->flagsC &= ~8;
    } else if (other->type == 4) {
        Sprite *s = actor->sprite;
        s->m8 = 0x26;
        do { s->m9 = 0; } while (0);
        s->mB = 0;
        s->flagsC &= ~8;
        {
        Sprite *t = other->sprite;
        t->m8 = 0;
        t->m9 = 0;
        t->mB = 0;
        t->flagsC &= ~8;
        }
    } else {
        Sprite *s = actor->sprite;
        s->m8 = 0x43;
        s->m9 = 0;
        s->mB = 0;
        s->flagsC &= ~8;
    }
    if (other != NULL) {
        other->sprite->flagsC &= ~0x10;
        if (actor->sprite->flagsC & 1) {
            other->sprite->flagsC |= 1;
            other->flip = 1;
        } else {
            other->sprite->flagsC &= ~1;
            other->flip = 0;
        }
        other->c0 = 0;
    }
    actor->callback = actorUpdateInputState;
}
