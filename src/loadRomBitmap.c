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
void lzwDecompress(void *, void *);
#define DMA3 ((vu32 *)0x040000D4)

/**
 * Loads an 8-bit bitmap from the ROM table: its pixels to dst (unpacked first when it is stored packed)
 * and, when it has one, its 256-colour palette to palDst. Nothing calls it.
 */
void loadRomBitmap(u16 id, void *dst, void *palDst) {
    Bitmap *bmp = romEntryLookup(id);

    if (bmp->flags & 1) {
        lzwDecompress((u8 *)bmp + bmp->dataOfs, dst);
    } else {
        vu32 *dma = DMA3;
        dma[0] = (u32)bmp + bmp->dataOfs;
        dma[1] = (u32)dst;
        dma[2] = (bmp->width * bmp->height) / 2 | 0x80000000;
        dma[2];
    }
    if (bmp->palOfs) {
        vu32 *dma = DMA3;
        dma[0] = (u32)bmp + bmp->palOfs;
        dma[1] = (u32)palDst;
        dma[2] = 0x80000100;
        dma[2];
    }
}
