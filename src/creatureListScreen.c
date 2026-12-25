#include "common.h"

extern u8 D_083778F8[];

typedef struct { u8 m0; u8 pad1; u8 m2; u8 m3; u8 pad4[2]; u16 m6; u16 m8; u8 padA[2]; u16 mC; u16 mE; u16 m10; u8 pad12[2]; s32 m14; u8 pad18[4]; s32 m1C; u8 pad20[0xC]; s32 m2C; } Rec;
typedef struct { u16 a; u16 b; } Pair;

void loadRomEntryToBg(u16, s32, s32, s32, s32, s32);
u16 romEntryPixelWidth(u16);
void waitSecondsOrKeyPress(s32);
void bgAddPaletteBank(s32, s32);
void sequenceStartScript(s32);
void counterStart(s32, s32);
void seqSetCueId(s32);
void paletteFadeStart(Rec *);

extern Rec gScreen;
extern Pair D_08022CBC[];
extern s32 D_03003E60;
extern u16 gKeysPressed;

#define DMA3SET(src, dst, ctl) { volatile u32 *r = (volatile u32 *)0x040000D4; r[0] = (u32)(src); r[1] = (u32)(dst); r[2] = (ctl); r[2]; }
/**
 * Shows the creature list: for each of the five entries in D_08022CBC it loads the entry's graphics,
 * then scrolls the entry's name across the screen until it ends or a key is pressed. Finally it
 * restores the video registers and the screen record and starts a counter.
 */
void creatureListScreen(void) {
    s32 held0_;
    s32 lit0_;
    u16 *__base_gKeysPressed;
    s32 running;
    s32 i;
    s32 zz;
    s32 next;
    volatile u16 *ofs;
    volatile u32 tmp;
    volatile u32 tmp2;
    u16 scroll;
    u16 width;
    s32 id;
    u8 pal;
    s32 done;
    s32 lk;
    s32 neg;

    running = -1;
    lk = 0x78;
    {
    Rec *p = &gScreen;
    tmp = 0;
    DMA3SET(&tmp, p->m1C, 0x85000000 | (p->m0 * 2));
    p->m8 = 0xFFFF;
    }
    *(volatile u16 *)0x04000008 = 0x1A04;
    *(volatile u16 *)0x0400000A = 0x1D01;
    *(volatile u16 *)0x04000000 = 0x300;
    *(volatile u16 *)0x04000010 = 0;
    *(volatile u16 *)0x04000012 = 0;
    *(volatile u16 *)0x04000014 = 0;
    *(volatile u16 *)0x04000016 = 0;
    if (D_03003E60 != 0) {
        seqSetCueId(0xFF);
        sequenceStartScript(((u32)D_083778F8));
    }
    zz = i = 0;
    neg = -0x78;
  loop: {
        if (running != 0) {
            s32 k;
            scroll = 0x78;
            ofs = (volatile u16 *)0x04000016;
            *ofs = neg;
            tmp2 = zz;
            DMA3SET(&tmp2, 0x06000000, 0x85006000);
            loadRomEntryToBg(D_08022CBC[i].a, 0, 8, 0, 0x58, gScreen.m2C);
            id = D_08022CBC[i].b;
            loadRomEntryToBg(id, 1, 8, 0, zz, gScreen.m2C + 0x100);
            bgAddPaletteBank(1, 8);
            pal = 0x1F;
            if (gScreen.m2C != 0) {
                gScreen.m14 = gScreen.m2C;
                gScreen.mC = 0xFFFF;
            }
            gScreen.m2 = pal;
            gScreen.m3 = pal;
            gScreen.m6 = 1;
            paletteFadeStart(&gScreen);
            width = romEntryPixelWidth(id);
            done = 0;
        wait:
            waitSecondsOrKeyPress(5);
            if (gKeysPressed & 8) {
                running = 0;
                done = -1;
            }
            k = lk;
            do {
            if (k - scroll < width - 0x28) {
                scroll -= 0x28;
                *ofs = -scroll;
                if (done == 0)
                    goto wait;
            } else
                done = -1;
            } while (0);
            if (running != 0 && gKeysPressed == 0) {
                waitSecondsOrKeyPress(3);
                if (gKeysPressed & 8)
                    running = 0;
            }
        }
if ((u32)gScreen.m6 & 0x10000) { lit0_ = 0; }
        held0_ = 0x1F;
        gScreen.m10 = lit0_ = 0;
        gScreen.m2 = held0_;
        gScreen.m3 = held0_;
        gScreen.mC |= 0xFFFF;
        gScreen.mE = lit0_;
        gScreen.m6 = 9;
        paletteFadeStart(&gScreen);
        i++;
        if (running != 0 && i < 5)
            goto loop;
    }
    counterStart(7, 0);
    {
    Rec *p = &gScreen;
    tmp = lit0_;
    DMA3SET(&tmp, p->m1C, 0x85000000 | (p->m0 * 2));
    p->m8 |= 0xFFFF;
    }
}
