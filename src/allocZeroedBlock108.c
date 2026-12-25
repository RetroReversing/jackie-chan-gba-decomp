#include "common.h"

void *blockPoolAlloc(s32);

/**
 * Allocates a 0x108-byte block from the heap and clears it with a fixed-source DMA3 transfer from a
 * zero word. It returns the block, or NULL if the heap has no room.
 */
void *allocZeroedBlock108(void) {
    void *block = blockPoolAlloc(0x108);
    {
        vu16 zero = 0;
        vu32 *dmaRegs = (vu32 *) 0x040000D4;
        dmaRegs[0] = (vu32) &zero;
        dmaRegs[1] = (vu32) block;
        dmaRegs[2] = 0x81000084;
        dmaRegs[2];
    }
    return block;
}
