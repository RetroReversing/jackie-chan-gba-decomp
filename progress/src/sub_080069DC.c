static inline void Pick(s32 *result, s32 pos, s32 key, s32 lo, s32 hi)
{
    if (pos >= lo && pos <= hi)
        *result = key - lo;
}
s32 sub_080069DC(u8 *tab, u32 arg1, s32 arg2, s32 arg3) {
    s32 pos = (s16) (arg3 >> 0xB);
    s32 limit = (s32) (((arg3 & 0xFFFFFF00) + (arg2 & 0xFFFFFF00)) << 8) >> 0x13;
    s32 result = -1;
    s32 key;
    u8 flags;

    tab += *(s16 *) (tab + (arg1 >> 0xB) * 2 + 2);
    key = *tab;
    if (key != 0xFF) {
        for (;;) {
            flags = tab[1];
            if (1 & flags) {
                if (key <= limit) {
                    if (flags & 2)
                        do { do { Pick(&result, pos, tab[4], tab[2], tab[3]); } while (0); } while (0);
                    goto next;
                }
            } else if (key <= limit + 1) {
                if (flags & 2)
                    Pick(&result, pos, key, tab[2], tab[3]);
next:
                tab += 4;
                key = *tab;
                if (key != 0xFF)
                    continue;
            }
            break;
        }
    }
    return result;
}
