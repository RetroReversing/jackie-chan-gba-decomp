#include "common.h"

typedef struct { u16 m0; u16 w; u16 h; u16 mapOfs; s32 x8; u16 gfxOfs; } Res;
typedef struct { u16 m0; u16 w; u16 h; u16 palOfs; s32 mapOfs; u16 gfxOfs; } Hdr;
typedef struct { const void *src; void *dst; u32 cnt; } Dma;
Hdr *romEntryLookup(u16);
u16 *blockPoolAlloc(s32);
void blockPoolFree(u16 *);
u8 lzwIsCompressed(void *);
void lzwDecompress(void *, void *);
#define DmaCopy32(src_, dst_, size_) { vu32 *dmaRegs = (vu32 *)0x040000D4; dmaRegs[0] = (vu32)(src_); dmaRegs[1] = (vu32)(dst_); dmaRegs[2] = (vu32)(0x84000000 | ((size_) / 4)); dmaRegs[2]; }
/**
 * Loads a ROM graphics entry into a background layer. It copies the entry's tiles into character VRAM
 * and its map into screen-base VRAM (tile numbers offset by tileBase), and copies its palette into the
 * palette bank. Data that lzwIsCompressed reports as packed is unpacked first.
 */
void loadRomEntryToBg(u16 id, u8 bg, u8 palCount, u8 palBank, u16 tileBase, u8 *palDst) {
    Hdr *hdr;
    u16 cnt;
    u8 *gfx;
    u16 *map;
    u8 *pal;
    u8 *gfxDst;
    u16 *mapDst;
do { 
    hdr = romEntryLookup(id);
    cnt = *(vu16 *)(0x04000008 + bg * 2);
    if (hdr->gfxOfs != 0)
        gfx = (u8 *)hdr + hdr->gfxOfs;
    else
        gfx = 0;
    {
        s32 o = hdr->mapOfs;
        map = 0;
        if (o != 0)
            map = (u16 *)(o + (s32)hdr);
    }
    if (hdr->palOfs != 0 && palCount != 0)
        pal = (u8 *)hdr + hdr->palOfs;
    else
        pal = 0;
    gfxDst = (u8 *)((cnt & 0xC) << 12); gfxDst += (tileBase << 5) + 0x06000000;
    mapDst = (u16 *)((cnt & 0x1F00) << 3); mapDst = (u16 *)((u8 *)mapDst + 0x06000000); } while (0);
    palDst += palBank << 5;
    if (gfx) {
        if (lzwIsCompressed(gfx))
            lzwDecompress(gfx, gfxDst);
        else
            DmaCopy32(gfx, gfxDst, hdr->m0 << 5);
    }
    if (map) {
        u16 n = hdr->w * hdr->h;
        u16 i;
        if (lzwIsCompressed(map)) {
            if (hdr->w != 0x20) {
                u16 *buf = blockPoolAlloc(n * 2);
                u16 *src;
                u16 *dst;
                u16 x, y;
                lzwDecompress(map, buf);
                src = buf;
                dst = mapDst;
                for (y = 0; y < hdr->h; y++) {
                    for (x = 0; x < hdr->w; x++)
                    {
                        *dst = *src;
                        dst++;
                        src++;
                    }
                    dst += 0x20 - x;
                }
                blockPoolFree(buf);
            } else {
                lzwDecompress(map, mapDst);
            }
            map = mapDst;
        }
        do { for (i = 0; i < n; i++)
            mapDst[i] = map[i] + tileBase; } while (0);
    }
    if (pal) {
        if (lzwIsCompressed(pal)) {
            u8 *buf = (u8 *)blockPoolAlloc(0x200);
            lzwDecompress(pal, buf);
            DmaCopy32(buf + (palBank << 5), palDst, palCount << 5);
            blockPoolFree((u16 *)buf);
        } else {
            DmaCopy32(pal + (palBank << 5), palDst, palCount << 5);
        }
    }
}
