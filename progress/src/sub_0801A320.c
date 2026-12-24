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
extern void sub_08018ED0(s32);
extern void counterStart(s32, s32);
extern void seqSetCueId(s32);
extern void sub_0801CCD6(Screen *);

#define dmaFill32(value, dst, count) \
{ \
    vu32 tmp = (value); \
    vu32 *dma = (vu32 *)0x040000D4; \
    dma[0] = (u32)&tmp; \
    dma[1] = (u32)(dst); \
    dma[2] = 0x85000000 | (count); \
    dma[2]; \
}

extern Screen D_03004AE0;
s32 sub_0801A320(void) {
    Screen *s = &D_03004AE0;
    s32 x;

    dmaFill32(0, s->m1C, s->m0 * 2);
    s->m8 |= 0xFFFF;
    *(vu16 *)0x04000008 = 0x1D00;
    *(vu16 *)0x04000000 = 0x1140;
    *(vu16 *)0x04000008 = 0x1D00;
    *(vu16 *)0x04000010 = 0;
    *(vu16 *)0x04000012 = 0;
    loadRomEntryToBg(0xC, 0, 8, 0, 0, s->m2C);
    if (*(s32 *)0x03003E60 != 0) {
        seqSetCueId(0xFF);
        sub_08018ED0(0x08376D94);
    }
    x = 0x1F;
    if (s->m2C != 0) {
        s->m14 = s->m2C;
        s->mC |= 0xFFFF;
    }
    s->m2 = x;
    s->m3 = x;
    s->m6 = 1;
    sub_0801CCD6(s);
    waitFramesOrKeyPress(0xF0);
    counterStart(7, 0);
    s->m10 = 0;
    s->m2 = x;
    s->m3 = x;
    s->mC |= 0xFFFF;
    s->mE |= 0xFFFF;
    s->m6 = 9;
    sub_0801CCD6(s);
    return 1;
}

