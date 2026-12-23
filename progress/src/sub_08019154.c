void *sub_0801CE9C(s32);

void *sub_08019154(void) {
    void *p = sub_0801CE9C(0x108);
    {
        vu16 tmp = 0;
        vu32 *dma = (vu32 *) 0x040000D4;
        dma[0] = (vu32) &tmp;
        dma[1] = (vu32) p;
        dma[2] = 0x81000084;
        dma[2];
    }
    return p;
}
