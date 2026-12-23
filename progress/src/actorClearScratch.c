void actorClearScratch(u32 arg0) {
    volatile u16 tmp = 0;
    vu32 *dma = (vu32 *)0x040000D4;

    dma[0] = (u32)&tmp;
    dma[1] = arg0 + 0xEC;
    dma[2] = 0x81000006;
    dma[2];
}
