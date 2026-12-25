#include "common.h"

typedef struct { u16 x, y, w, h; } Rect;
s32 __udivsi3(s32, s32);
/**
 * Finds the centre of the overlap between rectangle a and rectangle b. It collects the points where
 * the edges of the two rectangles cross and writes the average of those points to *px and *py. Hit
 * effects use it to place their sprite.
 */
void rectOverlapCenter(Rect *a, Rect *b, u16 *px, u16 *py) {
    u16 xs[4];
    u16 ys[4];
    u8 n;
    u8 i;
    s32 sx;
    s32 sy;
    u32 t;
    u16 x;
    n = 0;
    x = a->x;
    if (x >= b->x && x <= b->x + b->w) {
        if ((u16)(u32)(x) & (0x10000 << 4)) { ys[3] = a->y; ys[2] = b->y; } t = *(volatile u16 *)&b->y; 
        if (a->y <= t) { xs[n] = x; ys[n] = t; n++; }
        if ((u16)(u32)(a) & (0x10000 << 3)) { *(u16 *)x = n; } if (a->y + a->h >= b->y + b->h) { xs[n] = x; ys[n] = b->y + b->h; n++; }
    }
    x = a->x + a->w;
    if (x >= b->x && x <= b->x + b->w) {
        if (a->y <= b->y) {
            xs[n] = x;
            do { do { ys[n] = b->y; } while (0); } while (0);
            n++;
        }
        if (a->y + a->h >= b->y + b->h) {
            xs[n] = x;
            ys[n] = b->y + b->h;
            n++;
        }
    }
    x = a->y;
    if (x >= b->y && x <= b->y + b->h) {
        if (a->x <= b->x) {
            ys[n] = x;
            xs[n] = b->x;
            n++;
        }
        if (a->x + a->w >= b->x + b->w) {
            ys[n] = x;
            xs[n] = b->x + b->w;
            n++;
        }
    }
    x = a->y + a->h;
    if (x >= b->y && x <= b->y + b->h) {
        if (a->x <= b->x) {
            ys[n] = x;
            xs[n] = b->x;
            n++;
        }
        if (a->x + a->w >= b->x + b->w) {
            ys[n] = x;
            xs[n] = b->x + b->w;
            n++;
        }
    }
    sx = 0;
    sy = 0;
    for (i = 0; i < n; i++) {
        sx += xs[i];
        sy += ys[i];
    }
    sx = __udivsi3(sx, n);
    sy = __udivsi3(sy, n);
    *px = sx;
    *py = sy;
    if ((u16)(u32)(n) & (0x10000 << 6)) { u32 v0, v1, v2, v3, v4, v5, v6; t = (*(volatile u32 *)xs); v0 = (*(volatile u32 *)xs); v1 = (*(volatile u32 *)xs); v2 = (*(volatile u32 *)xs); v3 = (*(volatile u32 *)xs); v4 = (*(volatile u32 *)xs); v5 = (*(volatile u32 *)xs); v6 = (*(volatile u32 *)xs); (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v0; (*(volatile u32 *)xs) = v1; (*(volatile u32 *)xs) = v2; (*(volatile u32 *)xs) = v3; (*(volatile u32 *)xs) = v4; (*(volatile u32 *)xs) = v5; (*(volatile u32 *)xs) = v6; (*(volatile u32 *)xs) = t; }
}
