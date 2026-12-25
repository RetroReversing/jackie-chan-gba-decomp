#include "common.h"

extern u16 stageHeightMap;
extern s32 gRoomMotionLimit;
extern u8 stageFloorBase;
u8 *romEntryLookup(u16);

/**
 * Sets the stage's floor base and recomputes the room's motion limit from the size byte of the stage's
 * height map (2048 units per step, less 256). Nothing calls it.
 */
void roomSetFloor(u8 floor) {
    u8 *heightMap = romEntryLookup(stageHeightMap);

    gRoomMotionLimit = (*heightMap << 11) - 0x100;
    stageFloorBase = floor;
}
