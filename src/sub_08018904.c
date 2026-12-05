#include "common.h"

/* identical to sub_0800F188 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 m0;
    char pad1[0x1F];
    s32 m20;
} Rec_sub_08018904_arg0;

void sub_08018904(void *arg0) {
    u8 t;
    u8 x;
    t = 4;
    x = ((Rec_sub_08018904_arg0 *) arg0)->m0;
    t |= x;
    ((Rec_sub_08018904_arg0 *) arg0)->m20 = 0;
    t |= 8;
    ((Rec_sub_08018904_arg0 *) arg0)->m0 = t;
}
