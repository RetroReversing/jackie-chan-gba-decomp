#include "common.h"

extern u8 gTextCount;
extern u32 gGlyphCount;
extern u16 *gTextHandles[];
extern u32 gRelocBase;
typedef struct { u8 pad[0xC]; u8 fC; } Rec;
extern Rec *gGlyphs[];
void waitFrames(s32);
void objUpdateAll(void);
void spriteUpdateAll(s32, s32);

/**
 * Clears all text and glyph state for the current screen. Each live text handle is marked hidden
 * (bit 2), the text and glyph counts are reset, and the glyphs get their hidden flag set. Then it
 * waits one frame, updates objects and redraws the sprites. Called when a menu or screen changes.
 */
void textResetAll(void) {
    u8 idx; s32 glyphIdx; u8 *countPtr; u32 relocBase; u16 **tab; u32 *an; u32 m;
    do { do { do { idx = 0; } while (0); } while (0); } while (0);
    do { do { do { do { do { do { do { do { countPtr = &gTextCount; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    { do { do { do { do { if (!(idx < *countPtr)) goto past_1__; } while (0); } while (0); } while (0); } while (0); { do {  u32 *an; u32 handleAddr; u32 slotAddr; slotAddr = (u32)&gTextHandles[idx]; an = &gRelocBase; handleAddr = *(u32 *)slotAddr; do { relocBase = *an; } while (0); if (handleAddr) { handleAddr = *(u16 *)handleAddr; do { do { do { do { if ((s32)handleAddr < 0) { do { do { handleAddr = (u32)an; } while (0); } while (0); } } while (0); } while (0); } while (0); } while (0); handleAddr += relocBase; } do { do { do { do { do { do { do { do { do { *(u8 *)handleAddr |= 4; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);  do { do { idx++; } while (0); } while (0); } while (idx < *countPtr); if ((u16)relocBase & 0x10000) relocBase = 0; } past_1__: ; }
     do { do { gTextCount = 0; } while (0); } while (0); 
    do { do { do { for (glyphIdx = 0; glyphIdx < gGlyphCount; glyphIdx++)
        gGlyphs[glyphIdx]->fC |= 0x80; } while (0); } while (0); } while (0);
    do { do { do { do { do { do { do { do { gGlyphCount = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    waitFrames(1);
    objUpdateAll();
    spriteUpdateAll(0x03003160, 0x03003E30);
}
