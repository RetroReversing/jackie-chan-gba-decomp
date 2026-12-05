#include "common.h"

void sub_080043F0();

void sub_08008D44(s32 arg0) {
    s32 *p;
    s32 i;

    p = (s32 *)(arg0 + 0xC);
    for (i = 0; i < 4; i++) {
        if (*p != 0) {
            sub_080043F0();
            *p = 0;
        }
        p++;
    }
}
