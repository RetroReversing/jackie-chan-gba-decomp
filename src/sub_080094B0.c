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

void sub_080094B0(void *arg0) {
    s32 temp_r3;
    void *temp_r4;

    temp_r4 = (((Rec_sub_080094B0_arg0 *) arg0)->m18);
    (((Rec_sub_080094B0_temp_r4 *) temp_r4)->mE) = (s16) ((u32) (((Rec_sub_080094B0_arg0 *) arg0)->m5C) >> 8);
    (((Rec_sub_080094B0_temp_r4 *) temp_r4)->mD) = (s8) (((Rec_sub_080094B0_arg0 *) arg0)->m5C);
    temp_r3 = *(s32 *)0x03004BB4;
    (((Rec_sub_080094B0_temp_r4 *) temp_r4)->m12) = (s16) ((u32) ((temp_r3 - (((Rec_sub_080094B0_arg0 *) arg0)->m64)) - (((Rec_sub_080094B0_arg0 *) arg0)->m60)) >> 8);
    (((Rec_sub_080094B0_temp_r4 *) temp_r4)->m11) = (s8) ((temp_r3 - (((Rec_sub_080094B0_arg0 *) arg0)->m64)) - (((Rec_sub_080094B0_arg0 *) arg0)->m60));
}
