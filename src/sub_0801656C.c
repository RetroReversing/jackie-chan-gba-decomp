#include "common.h"

void sub_0801656C(void *arg0) {
    int zero = 0;
    int temp = 4 | *(u8 *)arg0;
    *(s32 *)((s8 *)arg0 + 0x20) = zero;
    *(u8 *)arg0 = (u8)(temp | 8);
}
