#include "common.h"

typedef struct {
    u8 pad00[0xDC];
    u32 mDC[4];         /* 0xDC */
    u32 mEC[13];        /* 0xEC */
    u16 m120;           /* 0x120 */
} Actor;
#define DMA3 ((vu32 *)0x040000D4)
#define FILL32(dst, size) { vu32 *dma; fill = 0; dma = DMA3; dma[0] = (u32)&fill; dma[1] = (u32)(dst); dma[2] = 0x85000000 | ((size) / 4); dma[2]; }
#define FILL16(dst, size) { vu16 tmp = 0; vu32 *dma = DMA3; dma[0] = (u32)&tmp; dma[1] = (u32)(dst); dma[2] = 0x81000000 | ((size) / 2); dma[2]; }

/** Clears three blocks of an actor's motion state with DMA fills. Nothing calls it. */
void actorClearMotionState(Actor *actor) {
    vu32 fill;

    FILL32(actor->mEC, sizeof(actor->mEC));
    FILL32(actor->mDC, sizeof(actor->mDC));
    FILL16(&actor->m120, sizeof(actor->m120));
}
