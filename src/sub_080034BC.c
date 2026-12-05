#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
void *sub_0801BDEC(s32, s32);                       /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    s32 m20;
} Rec_sub_080034BC_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080034BC_temp_r0;

void sub_080034BC(void *arg0) {
    s32 lit0_;
    void *temp_r0;

    temp_r0 = sub_0801BDEC(0x2F, 0x03004B20);
    (((Rec_sub_080034BC_arg0 *) arg0)->m18) = temp_r0;
    lit0_ = 1;
    (((Rec_sub_080034BC_temp_r0 *) temp_r0)->m8) = lit0_;
    (((Rec_sub_080034BC_temp_r0 *) temp_r0)->m9) = 0;
    (((Rec_sub_080034BC_temp_r0 *) temp_r0)->mB) = 0;
    (((Rec_sub_080034BC_temp_r0 *) temp_r0)->mC) = (u8) (0xF7 & (((Rec_sub_080034BC_temp_r0 *) temp_r0)->mC));
    (((Rec_sub_080034BC_arg0 *) arg0)->m20) = 0;
}
