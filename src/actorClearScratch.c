#include "common.h"

/**
 * Clears the 6-halfword scratch block at actor+0xEC by DMA-filling it from a zeroed halfword, using
 * DMA channel 3. Called once per frame from actorBeginFrame.
 */
void actorClearScratch(u32 actor) {
    volatile u16 zero = 0;
    vu32 *dma = (vu32 *)0x040000D4;

    dma[0] = (u32)&zero;
    dma[1] = actor + 0xEC;
    dma[2] = 0x81000006;
    dma[2];
}
