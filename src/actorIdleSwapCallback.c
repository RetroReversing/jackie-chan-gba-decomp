#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    s32 m20;
    s32 m24;
} Rec_sub_08011C38_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08011C38_temp_r2;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_08011C38_temp_r0;

/**
 * Per-frame callback that puts an actor into its idle anim (0x11) and clears the anim's 0x08 flag bit.
 * It moves the pending callback from +0x20 to +0x24, clears +0x20, and decrements the shared counter
 * at 0x03005124 when it is non-zero.
 */
void actorIdleSwapCallback(void *actor) {
    s32 lit0_;
    u8 counter;
    void *animRec;
    void *anim;

    anim = (((Rec_sub_08011C38_arg0 *) actor)->m18);
    lit0_ = 0x11;
    (((Rec_sub_08011C38_temp_r2 *) anim)->m8) = lit0_;
    (((Rec_sub_08011C38_temp_r2 *) anim)->m9) = 0;
    (((Rec_sub_08011C38_temp_r2 *) anim)->mB) = 0;
    (((Rec_sub_08011C38_temp_r2 *) anim)->mC) = (u8) (0xF7 & (((Rec_sub_08011C38_temp_r2 *) anim)->mC));
    animRec = (((Rec_sub_08011C38_arg0 *) actor)->m18);
    (((Rec_sub_08011C38_temp_r0 *) animRec)->m10) = (u8) (0xF7 & (((Rec_sub_08011C38_temp_r0 *) animRec)->m10));
    (((Rec_sub_08011C38_arg0 *) actor)->m24) = (s32) (((Rec_sub_08011C38_arg0 *) actor)->m20);
    counter = *(u8 *)0x03005124;
    if (counter != 0) {
        *(u8 *)0x03005124 = counter - 1;
    }
    (((Rec_sub_08011C38_arg0 *) actor)->m20) = 0;
}
