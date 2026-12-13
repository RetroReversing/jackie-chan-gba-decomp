void sub_0801F85C(void *);
void sub_0801F888(void *arg0) {
    u8 *p = arg0;
    *(s32 *)(p + 0x10) = 0;
    *(s32 *)(p + 0xC) = 0;
    p[0x1A] = 0;
    p[0x1B] = 0;
    p[0x20] = 0;
    p[0x21] = 0;
    sub_0801F85C(arg0);
}
