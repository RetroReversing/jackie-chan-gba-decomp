#include "common.h"

/* identical to sub_08012300 (matched), with its names changed by decompdecomp */
extern void sub_08012034(void);

void sub_08012380(u8 *arg0) {
    int t;
    int u;
    *(void **)(arg0 + 0x20) = sub_08012034;
    t = -0x11;
    u = *arg0;
    *arg0 = t & u;
    arg0 += 0x28;
    t = -3;
    u = *arg0;
    *arg0 = t & u;
}
