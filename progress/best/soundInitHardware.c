void soundInitHardware(void) {
    s32 i;

    *(volatile u16 *)0x040000C6 = 0x8640;
    *(volatile u16 *)0x040000C6 = 0x640;
    *(volatile u32 *)0x040000C4 = 4;
    *(volatile u16 *)0x04000084 = 0;
    *(volatile u16 *)0x04000082 = 0xB04;
    for (i = 0; i < 8; i++)
        *(volatile u16 *)0x040000A0 = 0;
    *(volatile u8 *)0x04000089 = 0x42;
    *(volatile u32 *)0x040000C0 = 0x040000A0;
}
