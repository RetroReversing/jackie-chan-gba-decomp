#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
} Sub;
typedef struct {
    u8 pad0[0x18];
    Sub *m18;
    u8 pad1C[4];
    void (*m20)(void);
    u8 pad24[5];
    u8 m29;
    u8 pad2A[0xF8];
    u16 m122;
} Rec;
void objArmSpawnStateIfZero(void);
extern u8 D_083C52CF[];
extern u8 idleRateShift;

/**
 * Resets an actor's sub-record: clears its counters and the 0x08 flag bit, sets the actor's 0x04 flag,
 * loads its 0x122 field from a table entry chosen by idleRateShift, and installs objArmSpawnStateIfZero as the
 * per-frame callback. Called from actorSpawnSidePair, actorStepFacingTarget and fadeInTickCb.
 */
void actorResetSubRecord(Rec *actor) {
    Sub *sub = actor->m18;

    sub->m8 = 0;
    sub->m9 = 0;
    sub->mB = 0;
    sub->mC &= 0xF7;
    actor->m29 |= 4;
    actor->m122 = D_083C52CF[idleRateShift];
    actor->m20 = objArmSpawnStateIfZero;
}
