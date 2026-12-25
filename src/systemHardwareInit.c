#include "common.h"

#define DmaSet(src, dest, control)            \
{                                             \
    vu32 *dmaRegs = (vu32 *)0x040000D4;      \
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

void irqSetupHandler(void);
void blockPoolHeapInit(void);

/**
 * Brings the hardware to a known state at boot. It sets the wait states, clears the four RAM and
 * VRAM regions with DMA fills, installs the IRQ handler, and turns on the VBlank and key interrupts.
 * It leaves the display off until the game turns it on.
 */
void systemHardwareInit(void)
{
    *(vu16 *)0x04000204 = 0x45B4;
    DmaFill32(0, 0x03000000, 0x85001F28);
    DmaFill32(0, 0x02000000, 0x85010000);
    DmaFill32(0, 0x06000000, 0x85006000);
    DmaFill32(0, 0x07000000, 0x85000100);
    irqSetupHandler();
    blockPoolHeapInit();
    *(vu16 *)0x04000208 = 1;
    *(vu16 *)0x04000200 = 0x441;
    *(vu16 *)0x04000004 = 8;
    *(vu16 *)0x04000000 = 0;
}
