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

void sub_08011C38(void *arg0) {
    s32 lit0_;
    u8 temp_r0_2;
    void *temp_r0;
    void *temp_r2;

    temp_r2 = (((Rec_sub_08011C38_arg0 *) arg0)->m18);
    lit0_ = 0x11;
    (((Rec_sub_08011C38_temp_r2 *) temp_r2)->m8) = lit0_;
    (((Rec_sub_08011C38_temp_r2 *) temp_r2)->m9) = 0;
    (((Rec_sub_08011C38_temp_r2 *) temp_r2)->mB) = 0;
    (((Rec_sub_08011C38_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_08011C38_temp_r2 *) temp_r2)->mC));
    temp_r0 = (((Rec_sub_08011C38_arg0 *) arg0)->m18);
    (((Rec_sub_08011C38_temp_r0 *) temp_r0)->m10) = (u8) (0xF7 & (((Rec_sub_08011C38_temp_r0 *) temp_r0)->m10));
    (((Rec_sub_08011C38_arg0 *) arg0)->m24) = (s32) (((Rec_sub_08011C38_arg0 *) arg0)->m20);
    temp_r0_2 = *(u8 *)0x03005124;
    if (temp_r0_2 != 0) {
        *(u8 *)0x03005124 = temp_r0_2 - 1;
    }
    (((Rec_sub_08011C38_arg0 *) arg0)->m20) = 0;
}
