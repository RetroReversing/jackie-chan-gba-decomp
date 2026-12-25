#include "common.h"

extern u8 D_08377D18[];

typedef struct {
    u8 count; u8 pad1; u8 b2; u8 b3; u8 pad4[2]; u16 mode; u16 m8; u8 padA[2];
    u16 mC; u16 mE; u16 m10; u8 pad12[2]; s32 m14; u8 pad18[4]; void *m1C; u8 pad20[0xC]; s32 m2C;
} Screen;
extern Screen gScreen;
extern s32 D_03003E60;
void loadRomEntryToBg(s32, s32, s32, s32, s32, s32);
void waitVBlankSeconds(s32);
void sequenceStartScript(const void *);
void counterStart(s32, s32);
void paletteFadeStart(Screen *);

static inline void clearMap(Screen *f) {
    vu32 zero = 0;
    vu32 *dma = (vu32 *)0x040000D4;
    dma[0] = (u32)&zero;
    dma[1] = (u32)f->m1C;
    dma[2] = (f->count * 2) | 0x85000000;
    dma[2];
}
static inline void setColour(Screen *s, int v) { s->b2 = v; s->b3 = v; }
static inline void fadeOut(Screen *s) {
    s32 color = 0x1F;
    if (s->m2C != 0) { s->m14 = s->m2C; s->mC |= 0xFFFF; }
    setColour(s, color);
    s->mode = 1;
    paletteFadeStart(s);
    waitVBlankSeconds(3);
}
static inline void fadeIn(Screen *s) {
    s->m10 = 0;
    setColour(s, 0x1F);
    s->mC |= 0xFFFF;
    s->mE = 0;
    s->mode = 9;
    paletteFadeStart(s);
}
static inline void setKeys(Screen *s, u16 m) { s->m8 |= m; }

/**
 * Shows the intro screens. It clears the display map, loads three background layers from ROM one after
 * another with a fade out and in between them, and starts a short counter. It returns 1 when the
 * sequence is done. Called by gameMainLoop.
 */
s32 showIntroSequence(void) {
    clearMap(&gScreen);
    gScreen.m8 |= 0xFFFF;
    *(u16 *)0x04000008 = 0x1D00;
    *(u16 *)0x04000000 = 0x100;
    if (D_03003E60 != 0) {
        sequenceStartScript((const void *)((u32)D_08377D18));
    }
    loadRomEntryToBg(0xD, 0, 8, 0, 0, gScreen.m2C);
    fadeOut(&gScreen);
    fadeIn(&gScreen);
    loadRomEntryToBg(0xF, 0, 8, 0, 0, gScreen.m2C);
    fadeOut(&gScreen);
    fadeIn(&gScreen);
    loadRomEntryToBg(0xE, 0, 8, 0, 0, gScreen.m2C);
    fadeOut(&gScreen);
    counterStart(7, 0);
    fadeIn(&gScreen);
    clearMap(&gScreen);
    gScreen.m8 |= 0xFFFF;
    return 1;
}
