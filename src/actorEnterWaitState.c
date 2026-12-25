#include "common.h"

extern void actorWaitOnCurrentStep(void);

typedef struct {
    char pad0[0x8];
    s8 animState;
    s8 field9;
    char padA[0x1];
    s8 fieldB;
    u8 flagsC;
} ActorSprite;

typedef struct {
    char pad0[0x18];
    void *sprite;
    char pad1C[0x4];
    s32 step;
    char pad24[0x5];
    u8 flags29;
} Actor;

/**
 * Puts an actor into its wait state. The sprite is set to animation state 9 with flag 0x08 cleared,
 * flag 0x04 is set on the actor, and actorWaitOnCurrentStep becomes the step callback. Called from
 * the chase and facing routines.
 */
void actorEnterWaitState(void *arg0)
{
    s32 lit0_;
    void *sprite;

    sprite = (((Actor *)arg0)->sprite);
    lit0_ = 9;
    (((ActorSprite *)sprite)->animState) = lit0_;
    (((ActorSprite *)sprite)->field9) = 0;
    (((ActorSprite *)sprite)->fieldB) = 0;
    (((ActorSprite *)sprite)->flagsC) = (u8)(0xF7 & (((ActorSprite *)sprite)->flagsC));
    (((Actor *)arg0)->flags29) = (u8)(4 | (((Actor *)arg0)->flags29));
    (((Actor *)arg0)->step) = ((u32)actorWaitOnCurrentStep);
}
