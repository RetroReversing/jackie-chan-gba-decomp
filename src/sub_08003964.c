#include "common.h"

s32 sub_08003964(void) {
    s32 *p = (s32 *)0x03000B34;
    s32 x = *p;
    return *p = x + (x << 3) + 0x3FFFFFDD;
}
