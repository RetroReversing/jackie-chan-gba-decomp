#include "common.h"

extern u8 gGlyphPool[];
extern u8 gScreen[];
extern void sub_08003CA4();
extern void spriteSystemInit(s32, void *, void *, s32);
extern void setSharedWord(void *);

/**
 * Starts the screen from the glyph pool. Runs the sub_08003CA4 setup step, configures the display
 * layers with spriteSystemInit, then stores the glyph pool as the shared word. Called through a
 * pointer, so the caller is not known.
 */
void screenStartGlyphPool(s32 arg0)
{
    sub_08003CA4(arg0, 1);
    spriteSystemInit(0x1C, gGlyphPool, gScreen, 0);
    setSharedWord(gGlyphPool);
}
