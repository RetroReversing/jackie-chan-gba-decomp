#include "common.h"

void *blockPoolAlloc(s32);

/**
 * Allocates a 16-byte block from the heap and clears it with a fixed-source DMA3 transfer from a zero
 * word. It returns the block, or NULL if the heap has no room. Used when a new object needs a zeroed
 * scratch buffer.
 */
void *allocZeroedBlock16(void) {
    void *block = blockPoolAlloc(0x10);
    vu16 zero = 0;
    vu32 *dmaRegs = (vu32 *)0x040000D4;

    dmaRegs[0] = (u32)&zero;
    dmaRegs[1] = (u32)block;
    dmaRegs[2] = 0x81000008;
    dmaRegs[2];
    return block;
}
