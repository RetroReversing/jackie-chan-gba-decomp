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

void sub_0800BF74(void *arg0) {
    s32 lit0_;
    void *temp_r2;

    do { temp_r2 = (((Rec_sub_0800BF74_arg0 *) arg0)->m18);
    lit0_ = 0x4C;
    (((Rec_sub_0800BF74_temp_r2 *) temp_r2)->m8) = lit0_;
    (((Rec_sub_0800BF74_temp_r2 *) temp_r2)->m9) = 0;
    (((Rec_sub_0800BF74_temp_r2 *) temp_r2)->mB) = 0; } while (0);
    (((Rec_sub_0800BF74_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_0800BF74_temp_r2 *) temp_r2)->mC));
    (((Rec_sub_0800BF74_arg0 *) arg0)->m20) = 0;
}
