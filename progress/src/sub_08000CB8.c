struct P { u8 m0; u8 m1; u8 pad[0x17]; u8 m19; u16 m1A; };
s32 sub_08000CB8(void) {
    s32 result = 0;
    struct P *p = *(struct P **)0x03000A30;

    s32 base = p->m1 << 13;
    s32 value = (p->m1A << 8) | p->m19;

    if (value >= base - 0xAB00) {
        result--;
    }
    return result;
}
