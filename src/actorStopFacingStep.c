#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    s32 m20;
} Rec_sub_0800BF74_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800BF74_temp_r2;

/**
 * Ends an actor's facing step: sets the state of its facing record to 0x4C, clears bit 0x08 of the
 * record flags, and sets the actor's callback to NULL. Called by spawnTripleSprite and actorSpawnSideSprites.
 */
void actorStopFacingStep(void *actor) {
    s32 state;
    void *rec;

    do { rec = (((Rec_sub_0800BF74_arg0 *) actor)->m18);
    state = 0x4C;
    (((Rec_sub_0800BF74_temp_r2 *) rec)->m8) = state;
    (((Rec_sub_0800BF74_temp_r2 *) rec)->m9) = 0;
    (((Rec_sub_0800BF74_temp_r2 *) rec)->mB) = 0; } while (0);
    (((Rec_sub_0800BF74_temp_r2 *) rec)->mC) = (u8) (0xF7 & (((Rec_sub_0800BF74_temp_r2 *) rec)->mC));
    (((Rec_sub_0800BF74_arg0 *) actor)->m20) = 0;
}
