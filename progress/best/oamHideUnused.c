void oamHideUnused(void) {
    u8 *p;
    u8 *end;
    u16 *cur;
    p = *(u8 **)(*(u8 **)&p + 0x24);
    end = p;
    end += 0x404;
    cur = *(u16 **)p;
    do { while (cur != (u16 *)end) {
        *cur = 0xA0;
        cur = (u16 *)((u8 *)cur + 8);
    } } while (0);
}
