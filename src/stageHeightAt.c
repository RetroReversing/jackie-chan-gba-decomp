#include "common.h"

extern s32 D_03004BB4;
extern u8 stageFloorBase;
extern u16 stageHeightMap;
extern u16 stageHeightMap3;
extern u16 stageHeightMap2;

u8 *romEntryLookup(u16 id);

/**
 * Finds the floor surface under a point on the stage. It picks the height map for the layer, then
 * scans that map's column segments for the one covering x and the row at y. Returns the surface
 * height in 8.8 fixed point, or 0 when no segment covers the point.
 */
s32 stageHeightAt(u32 x, s32 y, u8 layer)
{
    u8 *map; /* stays unset when the layer has no height map: the original reads it anyway */
    u32 depth;
    s32 row;
    u8 *seg;
    u8 startRow;
    u8 flags;
    u8 level;
    u8 endRow;

    depth = (u32)(D_03004BB4 - y) >> 8;
    row = (s32)depth >> 3;
    switch (stageFloorBase - layer) {
    case 0:
        map = romEntryLookup(stageHeightMap);
        break;
    case 1:
        if (stageHeightMap2 != 0)
            map = romEntryLookup(stageHeightMap2);
        break;
    default:
        if (stageHeightMap3 != 0)
            map = romEntryLookup(stageHeightMap3);
        break;
    }
    seg = map + *(s16 *)(map + (x >> 11) * 2 + 2);
    while ((startRow = seg[0]) != 0xFF) {
        flags = seg[1];
        level = seg[2];
        endRow = seg[4];
        if ((flags & 2) && row < endRow) {
            if (flags & 1) {
                if (startRow > row)
                    return 0;
                if (row >= startRow)
                    return (level << 11) - 0x100;
            } else {
                if (startRow > row + 1)
                    return 0;
                if (row >= startRow - 1)
                    return (depth + (level - startRow) * 8) << 8;
            }
        }
        seg += 4;
    }
    return 0;
}
