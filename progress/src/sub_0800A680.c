typedef struct {
    u8 pad0[4];
    s32 m4;
    s32 m8;
    u8 padC[0x400];
    u8 ids[0x100];
    u8 flags[0x100];
    u8 count;
    u8 pad60D[0x1C03];
    u8 m2210;
} Pool;

void sub_0800A680(Pool *p) {
    u32 i;

    for (i = 0; i <= 0xFF; i++) {
        p->ids[i] = i;
    }
    p->count = 0;
    for (i = 0; i <= 0xFF; i++) {
        p->flags[i] |= 0xFF;
    }
    p->m2210 = 0;
    p->m4 = 0;
    p->m8 = -1;
}
