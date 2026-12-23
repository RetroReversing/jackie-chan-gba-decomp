extern u32 D_03003E1C;
extern u32 D_03000000;
void sub_08003068(u8);

void sub_080099DC(s32 arg0) {
    u32 p, base;
    p = (u32)&D_03003E1C;
    base = (u32)&D_03000000;
    p = *(u32 *)p;
    base = *(u32 *)base;
    if (p) {
        p = *(u16 *)p;
        if (p & 0x10000) base = 0;
        p += base;
    }
    do {
        base = p + 0x2C;
        arg0 += *(u8 *)base;
        if (arg0 > 100) arg0 = 100;
        *(u8 *)base = arg0;
        sub_08003068(*(u8 *)base);
    } while (0);
}
