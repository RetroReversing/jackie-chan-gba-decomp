#include "common.h"

#define stageHeightMap (*(u16 *)0x03003E64)
#define stageHeightMap2 (*(u16 *)0x03003DF4)
#define stageHeightMap3 (*(u16 *)0x03003DEC)
#define D_03003E5C (*(u16 *)0x03003E5C)
u8 *sub_0801C9C6(u16);

static inline s32 hitFirst(u16 id, s32 off, s32 left, s32 right, u32 y, s32 bottom, s32 top) {
    u8 *base;
    u8 *p;
    u8 x;
    s32 flags; u8 cf;
    u8 e;
    u8 a;
    u8 b;
    s32 lo; s32 hi; s32 v;

    base = sub_0801C9C6(id);
    base += *(s16 *)(base + off);
    if ((u16)(s32)base & 0x10000) base++;
    p = base;
    x = *p;
    if (x != 0xFF) do {
        cf = p[1]; flags = cf;
        if (flags & 1) {
            if (x > top)
                return 0;
            if (cf & 2) {
                e = p[4];
                a = p[2];
                b = p[3];
                if (b & 0x100) b++;
                v = x - a;
                hi = e - a - 1;
                if (bottom <= e && y >= a && left <= hi && right >= v && y <= b)
                return -1;
            }
        } else {
            if (x > top + 1)
                return 0;
            if (cf & 2) {
                a = p[2];
                b = p[3];
                v = x - a - 1;
                e = p[4];
                if (bottom <= e && y >= a && left <= v && right >= v && y <= b)
                    return -1;
            }
        }
do {
do {
do {
        p += 4;
} while (0);
        x = *p;
} while (0);
} while (0);
    } while (x != 0xFF);
    base = 0; return (s32)base;
}

static inline s32 hitLayer(u16 id, s32 off, s32 left, s32 right, u32 y, s32 bottom, s32 top) {
    u8 *base;
    u8 *p;
    u8 x;
    s32 flags; u8 cf;
    u8 e;
    u8 a;
    u8 b;
    s32 lo; s32 hi; s32 v;

    base = sub_0801C9C6(id);
    base += *(s16 *)(base + off);
    if ((u16)(s32)base & 0x10000) base++;
    p = base;
    x = *p;
    if (x != 0xFF) do {
        cf = p[1]; flags = cf;
        if (flags & 1) {
            if (x > top)
                return 0;
            if (cf & 2) {
                e = p[4];
                a = p[2];
                b = p[3];
                v = x - a;
                hi = e - a - 1;
                if (bottom <= e && y >= a && left <= hi && right >= v && y <= b)
                return -1;
            }
        } else {
            if (x > top + 1)
                return 0;
            if (cf & 2) {
                a = p[2];
                b = p[3];
                v = x - a - 1;
                e = p[4];
                if (bottom <= e && y >= a && left <= v && right >= v && y <= b)
                    return -1;
            }
        }
do {
do {
do {
        p += 4;
} while (0);
        x = *p;
} while (0);
} while (0);
    } while (x != 0xFF);
    base = 0; return (s32)base;
}

static inline s32 hitLast(u16 id, s32 off, s32 left, s32 right, u32 y, s32 bottom, s32 top) {
    u8 *base;
    u8 *p;
    u8 x;
    s32 flags; u8 cf;
    u8 e;
    u8 a;
    u8 b;
    s32 lo; s32 hi; s32 v;

    base = sub_0801C9C6(id);
    if ((u16)(s32)base & 0x10000) base++;
    p = base + *(s16 *)(base + off);
    x = *p;
    if (x != 0xFF) do {
        cf = p[1]; flags = cf;
        if (flags & 1) {
            if (x > top)
                return 0;
            if (cf & 2) {
                e = p[4];
                a = p[2];
                b = p[3];
                v = x - a;
                hi = e - a - 1;
                if (bottom <= e && y >= a && left <= hi && right >= v && y <= b)
                return -1;
            }
        } else {
            if (x > top + 1)
                return 0;
            if (cf & 2) {
                a = p[2];
                b = p[3];
                v = x - a - 1;
                e = p[4];
                if (bottom <= e && y >= a && left <= v && right >= v && y <= b)
                    return -1;
            }
        }
do {
do {
do {
        p += 4;
} while (0);
        x = *p;
} while (0);
} while (0);
    } while (x != 0xFF);
    base = 0; return (s32)base;
}

/**
 * Checks whether a box around an object overlaps a collision rectangle in any of the room's layers. It
 * searches the foreground list first and then the two background layers, returning -1 on a hit and 0
 * when nothing is in the way. Movement code calls it before an object steps into a new cell.
 */
s32 checkCollisionAt(u32 pos, s32 dx, s32 posY, s32 dz) {
    s32 opk0_;
    s32 left = (s32)(dx << 5) >> 16;
    s32 right = (s32)(dz << 5) >> 16;
    u32 y = (s32)(posY << 5) >> 16;
    u32 pm = posY & ~0xFF;
    s32 bottom = (s32)((pm + (dx &= ~0xFF)) << 8) >> 19;
    s32 top = (s32)((pm + (dz &= ~0xFF)) << 5) >> 16;
    s32 off = ((pos >> 11) << 1) + 2;
    s32 result;

    do { do { result = hitFirst(stageHeightMap, off, left, right, y, bottom, top); } while (0); } while (0);
    if (result == 0 && stageHeightMap2 != 0) {
        result = hitLayer(stageHeightMap2, off, left, right, y, bottom, top);
        if (result == 0) {
            if (stageHeightMap3 != 0) result = hitLayer(stageHeightMap3, off, left, right, y, bottom, top);
            if (result == 0 && D_03003E5C != 0)
                return hitLast(D_03003E5C, off, left, right, y, bottom, top);
        }
    }
    return result;
}
