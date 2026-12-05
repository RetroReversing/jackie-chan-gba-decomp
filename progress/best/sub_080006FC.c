void sub_080006FC(s32 arg0) {
    s32 idx;
    u32 v;
    v = ((u32)arg0 - 0x03000520) >> 1;
    arg0 = *(s32 *)0x03000A20;
    arg0 = arg0 - 1;
    *(s32 *)0x03000A20 = arg0;
    *(u8 *)((u8 *)0x03000920 + arg0) = (u8)v;
}
