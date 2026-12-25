#include "common.h"

typedef struct {
    u16 width;          /* 0x00: in pixels, one byte each */
    u16 height;         /* 0x02 */
    u16 palOfs;         /* 0x04 */
    u16 dataOfs;        /* 0x06 */
    u8 pad08;
    u8 flags;           /* 0x09: bit 0, the pixels are packed */
} Bitmap;
Bitmap *romEntryLookup(u16);
#define DMA3 ((vu32 *)0x040000D4)

/**
 * Starts one DMA per row of a ROM bitmap towards the position x, y of a surface that is stride bytes
 * wide. It passes the first byte of each row as the address instead of the row's address, in both the
 * source and the destination, so it cannot have worked; nothing calls it.
 */
void romBitmapCopyRows(u16 id, u8 *dst, u16 x, u16 y, u16 stride) {
    Bitmap *bmp = romEntryLookup(id);
    u8 *src = (u8 *)bmp + bmp->dataOfs;
    u32 dstOfs = stride * y + x;
    u32 srcOfs = 0;
    u16 row;

    for (row = 0; row < bmp->height; row++, srcOfs += bmp->width, dstOfs += stride) {
        vu32 *dma = DMA3;
        dma[0] = src[srcOfs];
        dma[1] = dst[dstOfs];
        dma[2] = (bmp->width >> 1) | 0x80000000;
        dma[2];
    }
}
