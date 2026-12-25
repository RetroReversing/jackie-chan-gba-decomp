#include "common.h"

extern u8 D_08376D94[];

typedef struct Screen {
    u8 m0;
    u8 pad1;
    s8 m2;
    s8 m3;
    u8 pad4[2];
    s16 m6;
    u16 m8;
    u8 padA[2];
    u16 mC;
    u16 mE;
    s16 m10;
    u8 pad12[2];
    s32 m14;
    u8 pad18[4];
    void *m1C;
    u8 pad20[0xC];
    s32 m2C;
} Screen;

extern void loadRomEntryToBg(s32, s32, s32, s32, s32, s32);
extern void waitFramesOrKeyPress(s32);
extern void sequenceStartScript(s32);
extern void counterStart(s32, s32);
extern void seqSetCueId(s32);
extern void paletteFadeStart(Screen *);

#define dmaFill32(value, dst, count) \
{ \
    vu32 tmp = (value); \
    vu32 *dma = (vu32 *)0x040000D4; \
    dma[0] = (u32)&tmp; \
    dma[1] = (u32)(dst); \
    dma[2] = 0x85000000 | (count); \
    dma[2]; \
}

extern Screen gScreen;
/**
 * Runs the screen intro. It clears the screen's tile buffer, sets the BG registers and loads the
 * background, then plays a wait and a counter. It then slides the screen in and out, and returns 1
 * when finished. Called once from gameMainLoop.
 */
s32 screenRunIntro(void) {
    Screen *screen = &gScreen;
    s32 x;

    dmaFill32(0, screen->m1C, screen->m0 * 2);
    screen->m8 |= 0xFFFF;
    *(vu16 *)0x04000008 = 0x1D00;
    *(vu16 *)0x04000000 = 0x1140;
    *(vu16 *)0x04000008 = 0x1D00;
    *(vu16 *)0x04000010 = 0;
    *(vu16 *)0x04000012 = 0;
    loadRomEntryToBg(0xC, 0, 8, 0, 0, screen->m2C);
    if (*(s32 *)0x03003E60 != 0) {
        seqSetCueId(0xFF);
        sequenceStartScript(((u32)D_08376D94));
    }
    x = 0x1F;
    if (screen->m2C != 0) {
        screen->m14 = screen->m2C;
        screen->mC |= 0xFFFF;
    }
    screen->m2 = x;
    screen->m3 = x;
    screen->m6 = 1;
    paletteFadeStart(screen);
    waitFramesOrKeyPress(0xF0);
    counterStart(7, 0);
    screen->m10 = 0;
    screen->m2 = x;
    screen->m3 = x;
    screen->mC |= 0xFFFF;
    screen->mE |= 0xFFFF;
    screen->m6 = 9;
    paletteFadeStart(screen);
    return 1;
}
