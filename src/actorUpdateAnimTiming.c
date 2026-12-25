#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
s32 __divsi3(s32, s32);                         /* extern */
s32 __modsi3(s32, s32);                         /* extern */
u8 __udivsi3(u8, s32);                           /* extern */
u8 __umodsi3(u8, s32);                           /* extern */

typedef struct {
    u8 m0;
    char pad1[0x17];
    void *m18;
    s32 m1C;
} Rec_sub_080087D8_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    u8 m9;
    char padA[0x1];
    u8 mB;
    u8 mC;
} Rec_sub_080087D8_temp_r4;

/**
 * Steps an actor's animation frame on in threes so it stays in phase with the global animation phase.
 * While the global pause flag is set, it only marks the actor as held (bit 2 of its flags).
 */
void actorUpdateAnimTiming(void *actor) {
    s32 phaseSum;
    u8 frame;
    u8 paused;
    u8 newFlags;
    void *anim;
    u8 pauseFlag;

    pauseFlag = *(u8 *)0x03000BE5;
    paused = pauseFlag;
    if (paused != 0) {
        (((Rec_sub_080087D8_arg0 *) actor)->m0) = (u8) (4 | (((Rec_sub_080087D8_arg0 *) actor)->m0));
        return;
    }
    if ((((Rec_sub_080087D8_arg0 *) actor)->m1C) != 0) {
        anim = (((Rec_sub_080087D8_arg0 *) actor)->m18);
        frame = (((Rec_sub_080087D8_temp_r4 *) anim)->m8);
        phaseSum = frame + 9;
        if (__divsi3(phaseSum, 3) == *(u8 *)0x03000BE8) {
            if (__umodsi3(frame, 3) != 1) {
                (((Rec_sub_080087D8_temp_r4 *) anim)->m8) = (u8) ((__udivsi3(frame, 3) * 3) + 1);
                (((Rec_sub_080087D8_temp_r4 *) anim)->m9) = paused;
                (((Rec_sub_080087D8_temp_r4 *) anim)->mB) = paused;
                newFlags = 0xF7 & (((Rec_sub_080087D8_temp_r4 *) anim)->mC);
                (((Rec_sub_080087D8_temp_r4 *) anim)->mC) = newFlags;
            }
        } else if (__modsi3(phaseSum, 3) == 1) {
            (((Rec_sub_080087D8_temp_r4 *) anim)->m8) = (u8) ((__udivsi3(frame, 3) * 3) + 2);
            (((Rec_sub_080087D8_temp_r4 *) anim)->m9) = paused;
            (((Rec_sub_080087D8_temp_r4 *) anim)->mB) = paused;
            newFlags = 0xF7 & (((Rec_sub_080087D8_temp_r4 *) anim)->mC);
            (((Rec_sub_080087D8_temp_r4 *) anim)->mC) = newFlags;
        }
    }
}
