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

/** Returns the address of a ROM bitmap's pixels. Nothing calls it. */
u8 *romBitmapGetPixels(u16 id) {
    Bitmap *bmp = romEntryLookup(id);

    return (u8 *)bmp + bmp->dataOfs;
}
