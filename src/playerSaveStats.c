#include "common.h"

extern u16 *gCurActorRef;
extern u32 gRelocBase;

static inline void *resolve(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}
extern u32 gNewScore;
extern u8 D_03003E10;
extern u8 D_03003C84;
extern u8 D_03003DF8;
typedef struct {
    u8 pad00[0x2C];
    u8 m2C;             /* 0x2C */
    u8 pad2D[0xAC];
    u8 stepLevel;       /* 0xD9 */
    u8 padDA[0xE];
    u32 score;          /* 0xE8 */
    u8 padEC[0x10];
    s32 mFC;            /* 0xFC */
} Player;

/** Copies the player's score, step level and two more values into the globals that outlive the stage. */
void playerSaveStats(void) {
    Player *player = resolve(&gCurActorRef, &gRelocBase);

    gNewScore = player->score;
    D_03003E10 = player->stepLevel;
    D_03003C84 = player->m2C;
    D_03003DF8 = player->mFC;
}
