#include "common.h"

typedef struct { u32 step : 3; u32 difficulty : 2; u32 stage : 5; u32 rest : 22; } Progress;
extern u8 gSequenceStage;
extern u8 idleRateShift;
extern u8 D_03003E10;
extern u8 gSpriteStripTable[];
void buildCodeWithCheck(void *, void *);

/** Packs the stage, the difficulty and the step level into 10 bits and turns them into the password. */
void passwordEncodeProgress(void) {
    Progress progress;

    progress.stage = gSequenceStage;
    progress.difficulty = idleRateShift;
    progress.step = D_03003E10;
    buildCodeWithCheck(gSpriteStripTable, &progress);
}
