#define DmaSet(src, dst, cnt) { volatile u32 *dmaRegs = (volatile u32 *)0x040000D4; dmaRegs[0] = (u32)(src); dmaRegs[1] = (u32)(dst); dmaRegs[2] = (u32)(cnt); dmaRegs[2]; }
extern u8 D_080000FC[];

/**
 * Installs the interrupt handler. It copies 0x800 bytes of handler code from 0x080000FC in the ROM into RAM
 * at 0x030042D0, copies a 0x38-byte table to 0x03003E90, and points the BIOS interrupt vector at the RAM copy.
 */
void irqSetupHandler(void) {
    DmaSet(D_080000FC, 0x030042D0, 0x80000400);
    DmaSet(0x08022388, 0x03003E90, 0x8000001C);
    *(u32 *)0x03007FFC = 0x030042D0;
}
