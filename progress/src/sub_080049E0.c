extern void sub_0801E2E0(u32 a0);
extern vu32 D_03000B3C;

#define REG_KEYINPUT (*(vu16 *)0x04000130)
#define KEYS 0xF

#define DmaSet(src, dst, control) { vu32 *dmaRegs = (vu32 *)0x040000D4; dmaRegs[0] = (vu32)(src); dmaRegs[1] = (vu32)(dst); dmaRegs[2] = (vu32)(control); dmaRegs[2]; }
#define DmaFill16(value, dest, size) { vu16 tmp = (vu16)(value); DmaSet(&tmp, dest, 0x81000000 | ((size) / 2)); }

void sub_080049E0(void) {
    if ((REG_KEYINPUT & KEYS) == 0 && D_03000B3C != 0) {
        D_03000B3C = 0;
        *(vu32 *)0x04000080 = 0;
        DmaFill16(0x7FFF, 0x05000000, 0x400);
        while ((REG_KEYINPUT & KEYS) == 0);
        sub_0801E2E0(0xE0);
    }
}
