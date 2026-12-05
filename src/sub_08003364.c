#include "common.h"

/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    char pad0[0x18];
    void *m18;
    s32 m1C;
    s32 m20;
} Rec_sub_08003364_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08003364_temp_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08003364_temp_r0_2;

void sub_08003364(void *arg0) {
    s32 temp_r2;
    void *temp_r0;
    void *temp_r0_2;

    temp_r2 = (((Rec_sub_08003364_arg0 *) arg0)->m1C);
    temp_r2 -= 1;
    (((Rec_sub_08003364_arg0 *) arg0)->m1C) = temp_r2;
    if (temp_r2 == 0) {
        temp_r0 = (((Rec_sub_08003364_arg0 *) arg0)->m18);
        (((Rec_sub_08003364_temp_r0 *) temp_r0)->mC) = (u8) (0x10 | (((Rec_sub_08003364_temp_r0 *) temp_r0)->mC));
        (((Rec_sub_08003364_arg0 *) arg0)->m20) = temp_r2;
        return;
    }
    if (temp_r2 == 0x78) {
        temp_r0_2 = (((Rec_sub_08003364_arg0 *) arg0)->m18);
        (((Rec_sub_08003364_temp_r0_2 *) temp_r0_2)->mC) = (u8) (0x40 | (((Rec_sub_08003364_temp_r0_2 *) temp_r0_2)->mC));
    }
}
