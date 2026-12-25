#include "common.h"

/**
 * Probes a height map for the point (x, y) at height z. The map is a list of 4-byte segments that ends at 0xFF. Each
 * segment's start is compared with the point's cell, and the segment's flags say whether it is a wall (bit 1 set) and
 * which side it faces. When a wall covers the point and the probe is inside its span, returns -1 at once. Otherwise
 * returns 1 if the point's bottom is above the lowest ceiling seen, and 0 if not. Called by updateObjZone and
 * objSnapToFloor.
 */
s32 heightMapProbe(u8 *map, u32 cell, s32 x, s32 y, s32 z)
{
    s32 width;
    s32 bottom;
    s32 ceiling;
    s32 top;
    s32 limit;
    u8 flags;
    s32 start;
    s32 hi;
    s32 lo;
    s32 diff;

    width = (x << 5) >> 16;
    do { bottom = (y << 5) >> 16; } while (0);
    ceiling = 0xFF;
    top = (((y & ~0xFF) + (x & ~0xFF)) << 8) >> 19;
    limit = (((y & ~0xFF) + (z & ~0xFF)) << 5) >> 16;
    map += *(s16 *)(map + (cell >> 11) * 2 + 2);
    start = map[0];
    if (start != 0xFF) do {
        flags = map[1];
        if (flags & 1) {
            if (start > limit)
                goto done;
            if (flags & 2) {
                flags = map[4];
                lo = (s8)map[2];
                diff = flags - lo;
                if (top <= flags && bottom >= lo && width < diff)
                    return -1;
                do { ceiling = (s8)map[3]; } while (0);
            }
        } else {
            if (start > limit + 1)
                goto done;
            if (flags & 2) {
                lo = map[2];
                diff = start - lo;
                hi = map[4];
                if (top <= hi && bottom >= lo && width < diff)
                    return -1;
                ceiling = (s8)map[3];
            }
        }
        map += 4;
        start = map[0];
    } while (start != 0xFF);
done:
    do { return bottom > ceiling; } while (0);
}
