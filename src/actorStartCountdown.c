#include "common.h"

extern void countdownTick(void);
struct Spr { u8 pad0[0xC]; u8 mC; };
struct Obj { u8 pad[0x18]; struct Spr *m18; s32 m1C; void (*m20)(void); };
/**
 * Starts a 0x1A4-frame countdown on an actor. It clears bit 0x40 of the flags at +0x0C of the actor's
 * anim record, stores the count in the timer at +0x1C, and sets the callback at +0x20 to
 * countdownTick. Called by objSetAnimTier and actorSetAnimState.
 */
void actorStartCountdown(struct Obj *actor) {
    s32 countdown = 0x1A4;

    actor->m18->mC &= 0xBF;
    actor->m1C = countdown;
    actor->m20 = countdownTick;
}
