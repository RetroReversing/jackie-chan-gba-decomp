#include "common.h"

extern void actorStepFacingTarget(void);

typedef struct {
    char pad0[0x18];
    void *facingRec;
    char pad1C[0x4];
    void *callback;
} ActorFacingLayout;

typedef struct {
    char pad0[0x8];
    s8 state;
    s8 counter;
    char padA[0x1];
    s8 fieldB;
    u8 flags;
} FacingRecord;

/**
 * Starts the facing step for an actor: resets its facing record and switches the actor's
 * per-frame callback to actorStepFacingTarget. Installed by actorFaceAndSpawnChild.
 */
void actorStartFacingStep(void *actor) {
    void *rec;
    s8 three;

    rec = ((ActorFacingLayout *) actor)->facingRec;
    three = 3;
    ((FacingRecord *) rec)->state = three;
    ((FacingRecord *) rec)->counter = 0;
    ((FacingRecord *) rec)->fieldB = 0;
    ((FacingRecord *) rec)->flags = (u8) (0xF7 & ((FacingRecord *) rec)->flags);
    ((ActorFacingLayout *) actor)->callback = &actorStepFacingTarget;
}
