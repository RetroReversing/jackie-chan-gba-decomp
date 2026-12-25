#include "common.h"

/* identical to actorStartFacingStep (matched), with its names changed by decompdecomp */
extern void actorWaitAnimCountdownFlag(void);

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
} Rec_sub_08018764_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08018764_temp_r2;

/**
 * Puts the object into sprite state 3 and installs actorWaitAnimCountdownFlag as the next step. It
 * also clears the sprite's extra fields and the 0x08 bit of its flag byte. Same as
 * actorStartFacingStep.
 */
void objEnterAnimStep3(void *obj) {
    void *sprite;
    s8 state;

    sprite = (((Rec_sub_08018764_arg0 *) obj)->m18);
    state = 3;
    (((Rec_sub_08018764_temp_r2 *) sprite)->m8) = state;
    (((Rec_sub_08018764_temp_r2 *) sprite)->m9) = 0;
    (((Rec_sub_08018764_temp_r2 *) sprite)->mB) = 0;
    (((Rec_sub_08018764_temp_r2 *) sprite)->mC) = (u8) (0xF7 & (((Rec_sub_08018764_temp_r2 *) sprite)->mC));
    (((Rec_sub_08018764_arg0 *) obj)->m20) = &actorWaitAnimCountdownFlag;
}
