void *sub_0801CE9C(s32);

void *sub_08015440(void) {
    void *dst = sub_0801CE9C(0x10);
    vu16 tmp = 0;
    vu32 *dma = (vu32 *)0x040000D4;

    dma[0] = (u32)&tmp;
    dma[1] = (u32)dst;
    dma[2] = 0x81000008;
    dma[2];
    return dst;
}
