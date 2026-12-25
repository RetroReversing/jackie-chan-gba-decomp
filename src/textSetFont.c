#include "common.h"

typedef struct { u16 pad00; u16 glyphOfs; } Font;
typedef struct { u8 b[8]; } Glyph;
extern Font *D_03003874;
extern Glyph *D_03003880[];
extern void *D_03003870;
Font *romEntryLookup(u16);

/**
 * Makes a ROM font the current one: it fills the table of 256 glyph pointers (8 bytes per glyph) and
 * stores the table of character handlers. Always returns -1. Nothing calls it.
 */
s32 textSetFont(u16 id, s32 arg1, s32 arg2, void *handlers) {
    Font **slot = &D_03003874;
    Font *font;
    Glyph *glyph;
    u16 i;

    *slot = font = romEntryLookup(id);
    glyph = (Glyph *)((u8 *)font + font->glyphOfs);
    for (i = 0; i < 256; i++) {
        D_03003880[i] = glyph;
        glyph++;
    }
    D_03003870 = handlers;
    return -1;
}
