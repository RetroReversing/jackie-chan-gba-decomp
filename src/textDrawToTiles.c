#include "common.h"

typedef struct { u16 left; u16 top; u16 right; u16 bottom; } Rect;
typedef struct {
    u16 x;              /* 0x00 */
    u16 y;              /* 0x02 */
    void *font;         /* 0x04 */
    u16 top;            /* 0x08 */
    u16 bottom;         /* 0x0A */
    u16 left;           /* 0x0C */
    u16 right;          /* 0x0E */
    u8 ch;              /* 0x10 */
} TextWindow;
typedef struct { u8 pad00[7]; u8 width; } Glyph;
typedef void (*CharHandler)(TextWindow *);
extern void *D_03003874;
extern Glyph *D_03003880[];
extern CharHandler *D_03003870;
u16 stringGetLength(u8 *);
u8 *blockPoolAlloc(s32);
void blockPoolFree(u8 *);
void stringCopy(u8 *, u8 *);
void textWrapToWindow(TextWindow *, u8 *);
u16 bgDrawBitmap(u32, u32, Glyph *, u32, u32, u32);

/**
 * Draws a string into a window of the tile map with the current font. A copy of the text is word-wrapped,
 * then each character's glyph is drawn at the pen position and its handler from the table at 0x03003870
 * moves the pen. columns is the width of the tile area in tiles; 0 takes it from the window. Returns the
 * sum of what the glyph drawing returned. Nothing calls it.
 */
u16 textDrawToTiles(u16 x, u16 y, u16 base, u8 *text, u16 *rect, u16 columns) {
    TextWindow win;
    u8 *buf;
    u8 *p;
    u16 total = 0;

    if (columns == 0)
        columns = (u16)(((rect[3] + 7) & ~7) - (rect[2] & 0xFFF8)) >> 3;
    win.x = x;
    win.y = y;
    win.top = rect[0];
    win.left = rect[2];
    win.bottom = rect[1];
    win.right = rect[3];
    win.font = D_03003874;
    buf = blockPoolAlloc(stringGetLength(text) + 1);
    stringCopy(buf, text);
    textWrapToWindow(&win, buf);
    win.x = x;
    win.y = y;
    win.ch = *buf;
    p = buf + 1;
    while (win.ch != 0) {
        Glyph *glyph = D_03003880[win.ch];
        if (glyph->width != 0) {
            u16 tile = (win.x >> 3) + columns * (win.y >> 3) + 1;
            total += bgDrawBitmap(win.x, win.y, glyph, base, tile, columns);
        }
        D_03003870[win.ch](&win);
        win.ch = *p++;
    }
    blockPoolFree(buf);
    return total;
}
