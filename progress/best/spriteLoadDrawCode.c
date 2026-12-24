s32 spriteLoadDrawCode(void) {
    vu32 *dma = (vu32 *)0x040000B0;
    return dma[0x2C / 4] = 0x840000D3;
    dma[0x24 / 4] = 0x0801C664;
    dma[0x28 / 4] = 0x03003254;
}
