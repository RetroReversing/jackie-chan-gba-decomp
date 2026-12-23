void keyPollInput(void) {
    u16 t = *(volatile u16 *)0x04000130 ^ 0x3FF;
    *(s16 *)0x03004FD0 = t & ~*(u16 *)0x03004FD4;
    *(u16 *)0x03004FD4 = t;
}
