#include "common.h"

s32 sub_08008D34();
typedef struct {
    u8 m0; char pad1[3];
    s32 m4; u8 m8; u8 m9; char padA[2];
    s32 mC; s32 m10; s32 m14; s32 m18; u16 m1C;
} R;

void sub_08008CF0(R *p, s32 a) {
    p->m0 = a;
    p->m4 = sub_08008D34(a);
    p->m1C = 2;
    p->m8 = 1;
    p->m9 = 2;
    p->mC = 0;
    p->m10 = 0;
    p->m14 = 0;
    p->m18 = 0;
}
