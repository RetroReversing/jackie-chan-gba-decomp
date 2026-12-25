#include "common.h"

typedef struct { u32 step : 3; u32 difficulty : 2; u32 stage : 5; u32 rest : 22; } Progress;
extern u8 gSequenceStage;
extern u8 idleRateShift;
extern u8 D_03003E10;
extern u8 gSpriteStripTable[];
void decodePackedRecord(void *, void *);

/** Decodes the entered password and restores the step level, the stage and the difficulty from it. */
void passwordDecodeProgress(void) {
    vu32 zero = 0;
    Progress progress;
    vu32 *dma = (vu32 *)0x040000D4;

    dma[0] = (u32)&zero;
    dma[1] = (u32)&progress;
    dma[2] = 0x85000001;
    dma[2];
    decodePackedRecord(gSpriteStripTable, &progress);
    D_03003E10 = progress.step;
    gSequenceStage = progress.stage;
    idleRateShift = progress.difficulty;
}
