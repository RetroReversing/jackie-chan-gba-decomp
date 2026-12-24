extern s32 D_03004BB4;
extern u8 stageFloorBase;
extern u16 stageHeightMap;
extern u16 stageHeightMap3;
extern u16 stageHeightMap2;

u8 *romEntryLookup(u16 id);

s32 sub_08005DEC(u32 x, s32 y, u8 layer, u8 *map)
{
    u32 height;
    s32 row;
    u8 *seg;
    u8 start;
    u8 flags;
    u8 level;
    u8 end;

    height = (u32)(D_03004BB4 - y) >> 8;
    row = (s32)height >> 3;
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
    while ((start = seg[0]) != 0xFF) {
        flags = seg[1];
        level = seg[2];
        end = seg[4];
        if ((flags & 2) && row < end) {
            if (flags & 1) {
                if (start > row)
                    return 0;
                if (row >= start)
                    return (level << 11) - 0x100;
            } else {
                if (start > row + 1)
                    return 0;
                if (row >= start - 1)
                    return (height + (level - start) * 8) << 8;
            }
        }
        seg += 4;
    }
    return 0;
}
