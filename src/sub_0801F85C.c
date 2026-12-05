#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    char pad0[0x14];
    s16 m14;
    s16 m16;
    s16 m18;
    char pad1A[0x2];
    s8 m1C;
    s8 m1D;
    s8 m1E;
    s8 m1F;
    char pad20[0x2];
    s8 m22;
    char pad23[0x1];
    s16 m24;
} Rec_sub_0801F85C_arg0;

void sub_0801F85C(void *arg0) {
    (((Rec_sub_0801F85C_arg0 *) arg0)->m14) = 0xFFFF;
    (((Rec_sub_0801F85C_arg0 *) arg0)->m16) = 0x4E20;
    (((Rec_sub_0801F85C_arg0 *) arg0)->m1C) = 0;
    (((Rec_sub_0801F85C_arg0 *) arg0)->m18) = 6;
    (((Rec_sub_0801F85C_arg0 *) arg0)->m1F) = 0xFF;
    (((Rec_sub_0801F85C_arg0 *) arg0)->m1D) = 0;
    (((Rec_sub_0801F85C_arg0 *) arg0)->m1E) = 0;
    (((Rec_sub_0801F85C_arg0 *) arg0)->m22) = 0;
    (((Rec_sub_0801F85C_arg0 *) arg0)->m24) = 0;
}
