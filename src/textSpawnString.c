#include "common.h"

typedef struct {
    u8 pad0[2];
    u8 unk2;
    u8 pad3[5];
    u8 state;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 flags;
    u8 padD;
    u16 x;
    u8 pad10[2];
    u16 y;
    u8 pad14;
    u8 unk15;
} Glyph;

typedef struct {
    u8 pad0[0x1C];
    s32 firstGlyph;
} TextObj;

u32 strlen(u8 *s);
s32 objSpawnEntity(s32);
Glyph *poolAllocRecord(s32, void *);
void spriteSetPaletteTable(void *, Glyph *, u8);
u8 glyphGetWidth(void *, Glyph *);

extern u32 gRelocBase;
extern s32 gGlyphCount;
extern Glyph *gGlyphs[];
extern u8 gTextWidth;
#define gFont (*(u8 *)0x03003198)
#define gGlyphPool ((void *)0x03003160)

/**
 * Spawns a text object for str and lays out one glyph per character at (x, y), advancing x by each glyph's width.
 * Glyphs are appended to gGlyphs from gGlyphCount on, stopping at 0xFA entries; the text object's firstGlyph
 * points at the first one. Returns the spawned object's handle. gTextWidth ends up as the string's total advance.
 */
s32 textSpawnString(s32 type, u16 x, u16 y, u8 *str) {
    s32 handle;
    u8 len;
    u32 n;
    u8 *textObj;
    u32 base;
    u8 i;
    u8 ch;
    u8 width;
    Glyph *g;

    do {
    do {
    n = strlen(str);
    } while (0);
    } while (0);
    len = n;
    gTextWidth = 0;
    handle = objSpawnEntity(type);
    base = (u32)&gRelocBase;
    base = *(u32 *)base;
    textObj = (u8 *)handle;
do {
    if (textObj != 0)
        textObj = (u8 *)(*(volatile u16 *)textObj + base);
} while (0);
    ((TextObj *)textObj)->firstGlyph = gGlyphCount;
    do {
    for (i = 0; i < len; i++) {
        ch = str[i];
        if (gGlyphCount == 0xFA)
            break;
        g = poolAllocRecord(1, gGlyphPool);
        g->x = x;
        g->y = y;
        g->state = 0;
        g->timer = 0;
        base = g->flags; base &= 0xF7;
        g->frame = ch;
        g->unk15 = 0;
        base |= 0x20; g->flags = base;
        g->unk2 = 0;
        spriteSetPaletteTable(gGlyphPool, g, gFont);
        width = glyphGetWidth(gGlyphPool, g);
        if (width == 0)
            width = 8;
        else
            width++;
        x += width;
do {
        gTextWidth += width;
} while (0);
        gGlyphs[gGlyphCount] = g;
        gGlyphCount++;
    }
    } while (0);
    return handle;
}
