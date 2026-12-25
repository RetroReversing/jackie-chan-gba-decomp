#include "common.h"

extern u8 D_08375324[];
extern u8 D_08375B04[];
extern u8 D_083763F0[];
extern u8 D_08376A48[];
extern u8 D_083778F8[];

extern u8 gSequenceStage;
extern u32 D_03003E00;
extern s32 gSequenceJumpPending;
extern s32 D_03003E60;
void seqSetCueId(s32);
void sequenceStartScript(u32);

/**
 * Picks the data table for the current game mode (stored in gSequenceStage) and stores its address in
 * D_03003E00. Forces a special table when the flag at gSequenceJumpPending is set, then reloads the active table
 * if the one at D_03003E60 is on.
 */
void sceneSelectTable(void) {
    switch (gSequenceStage) {
    case 2:
        D_03003E00 = ((u32)D_08375B04);
        break;
    case 3:
        D_03003E00 = ((u32)D_08375B04);
        break;
    case 4:
        D_03003E00 = ((u32)D_083763F0);
        break;
    case 5:
        D_03003E00 = ((u32)D_08376A48);
        break;
    case 6:
        D_03003E00 = ((u32)D_08376A48);
        break;
    case 8:
        D_03003E00 = ((u32)D_08375B04);
        break;
    case 9:
        D_03003E00 = ((u32)D_083763F0);
        break;
    case 10:
        D_03003E00 = ((u32)D_083763F0);
        break;
    case 11:
        D_03003E00 = ((u32)D_08376A48);
        break;
    case 14:
        D_03003E00 = ((u32)D_08375B04);
        break;
    case 15:
        D_03003E00 = ((u32)D_083778F8);
        break;
    case 0:
    case 1:
    default:
        D_03003E00 = ((u32)D_08375324);
        break;
    }
    if (gSequenceJumpPending != 0) {
        D_03003E00 = ((u32)D_083778F8);
    }
    if (D_03003E60 != 0) {
        seqSetCueId(0xFF);
        sequenceStartScript(D_03003E00);
    }
}
