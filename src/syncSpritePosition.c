#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x40];
    u32 m5C;
    s32 m60;
    s32 m64;
} Rec_sub_080094B0_arg0;
typedef struct {
    char pad0[0xD];
    s8 mD;
    s16 mE;
    char pad10[0x1];
    s8 m11;
    s16 m12;
} Rec_sub_080094B0_temp_r4;

/**
 * Copies the actor's fixed-point position at +0x5C into its sprite record, the whole part into +0xE
 * and the fraction byte into +0xD. It also writes gRoomMotionLimit minus the actor's +0x60 and +0x64
 * values into the sprite's +0x11 and +0x12 fields. spawnSpriteAt calls it when it places a sprite.
 */
void syncSpritePosition(void *actor) {
    s32 limit;
    void *sprite;

    sprite = (((Rec_sub_080094B0_arg0 *) actor)->m18);
    (((Rec_sub_080094B0_temp_r4 *) sprite)->mE) = (s16) ((u32) (((Rec_sub_080094B0_arg0 *) actor)->m5C) >> 8);
    (((Rec_sub_080094B0_temp_r4 *) sprite)->mD) = (s8) (((Rec_sub_080094B0_arg0 *) actor)->m5C);
    limit = *(s32 *)0x03004BB4;
    (((Rec_sub_080094B0_temp_r4 *) sprite)->m12) = (s16) ((u32) ((limit - (((Rec_sub_080094B0_arg0 *) actor)->m64)) - (((Rec_sub_080094B0_arg0 *) actor)->m60)) >> 8);
    (((Rec_sub_080094B0_temp_r4 *) sprite)->m11) = (s8) ((limit - (((Rec_sub_080094B0_arg0 *) actor)->m64)) - (((Rec_sub_080094B0_arg0 *) actor)->m60));
}
