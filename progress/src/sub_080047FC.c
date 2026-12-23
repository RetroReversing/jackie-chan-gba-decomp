
#define DmaSet(src, dest, control)            \
{                                             \
    vu32 *dmaRegs = (vu32 *)0x040000D4;       \
    dmaRegs[0] = (vu32)(src);                 \
    dmaRegs[1] = (vu32)(dest);                \
    dmaRegs[2] = (vu32)(control);             \
    dmaRegs[2];                               \
}

#define DmaFill32(value, dest, control)       \
{                                             \
    vu32 tmp = (vu32)(value);                 \
    DmaSet(&tmp, dest, control);              \
}

void sub_08003524(void);
void sub_0801CDC0(void);

void sub_080047FC(void)
{
    *(vu16 *)0x04000204 = 0x45B4;
    DmaFill32(0, 0x03000000, 0x85001F28);
    DmaFill32(0, 0x02000000, 0x85010000);
    DmaFill32(0, 0x06000000, 0x85006000);
    DmaFill32(0, 0x07000000, 0x85000100);
    sub_08003524();
    sub_0801CDC0();
    *(vu16 *)0x04000208 = 1;
    *(vu16 *)0x04000200 = 0x441;
    *(vu16 *)0x04000004 = 8;
    *(vu16 *)0x04000000 = 0;
}
