#define DmaSet(src, dst, cnt) { volatile u32 *dmaRegs = (volatile u32 *)0x040000D4; dmaRegs[0] = (u32)(src); dmaRegs[1] = (u32)(dst); dmaRegs[2] = (u32)(cnt); dmaRegs[2]; }
void sub_08003524(void) {
    DmaSet(0x080000FC, 0x030042D0, 0x80000400);
    DmaSet(0x08022388, 0x03003E90, 0x8000001C);
    *(u32 *)0x03007FFC = 0x030042D0;
}
