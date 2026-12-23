extern s32 D_03004BB4;
extern u8 D_03004BB8;
extern u16 D_03003E64;
extern u16 D_03003DEC;
extern u16 D_03003DF4;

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
    switch (D_03004BB8 - layer) {
    case 0:
        map = romEntryLookup(D_03003E64);
        break;
    case 1:
        if (D_03003DF4 != 0)
            map = romEntryLookup(D_03003DF4);
        break;
    default:
        if (D_03003DEC != 0)
            map = romEntryLookup(D_03003DEC);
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
