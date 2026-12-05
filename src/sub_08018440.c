#include "common.h"

struct S08018440 {
    u8 pad0[0x68];
    s32 x68; s32 x6C; s32 x70;
    u8 pad74[0xDC - 0x74];
    u8 f0 : 1;
    u8 pad_dd;
    u16 timer;
};
void sub_08018440(struct S08018440 *p) {
    if (p->timer != 0) {
        p->timer--;
        return;
    }
    p->x70 = p->x6C = p->x68 = 0;
    p->f0 = 0;
}
