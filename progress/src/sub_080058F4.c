s32 sub_080058F4(u8 *p, u32 arg1, s32 arg2, s32 arg3, s32 arg4)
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

    width = (arg2 << 5) >> 16;
    do { bottom = (arg3 << 5) >> 16; } while (0);
    ceiling = 0xFF;
    top = (((arg3 & ~0xFF) + (arg2 & ~0xFF)) << 8) >> 19;
    limit = (((arg3 & ~0xFF) + (arg4 & ~0xFF)) << 5) >> 16;
    p += *(s16 *)(p + (arg1 >> 11) * 2 + 2);
    start = p[0];
    if (start != 0xFF) do {
        flags = p[1];
        if (flags & 1) {
            if (start > limit)
                goto done;
            if (flags & 2) {
                flags = p[4];
                lo = (s8)p[2];
                diff = flags - lo;
                if (top <= flags && bottom >= lo && width < diff)
                    return -1;
                do { ceiling = (s8)p[3]; } while (0);
            }
        } else {
            if (start > limit + 1)
                goto done;
            if (flags & 2) {
                lo = p[2];
                diff = start - lo;
                hi = p[4];
                if (top <= hi && bottom >= lo && width < diff)
                    return -1;
                ceiling = (s8)p[3];
            }
        }
        p += 4;
        start = p[0];
    } while (start != 0xFF);
done:
    do { return bottom > ceiling; } while (0);
}
