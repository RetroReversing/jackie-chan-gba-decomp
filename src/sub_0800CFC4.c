#include "common.h"

/* identical to sub_0800CF84 (matched), with its names changed by decompdecomp */
extern void sub_0800D004(void);

void sub_0800CFC4(void *arg0) {
    u8 t;
    u8 v;
    s32 u;
    s32 w;
    u8 *p;
    p = *(u8 **)((u8 *)arg0 + 0x18);
    t = p[0xC];
    if (t & 1) {
        v = 0xFE & t;
    } else {
        v = 1 | t;
    }
    p[0xC] = v;
    u = ((u8 *)arg0)[0x28];
    if ((s32) (u << 0x1C) < 0) {
        w = -9 & u;
    } else {
        w = 8 | u;
    }
    ((u8 *)arg0)[0x28] = w;
    *(void **)((u8 *)arg0 + 0x20) = sub_0800D004;
}
