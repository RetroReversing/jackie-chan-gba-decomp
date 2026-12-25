#include "common.h"

extern u8 D_08022B64[];

struct Slots { u16 *m[15]; };
typedef struct {
    u8 pad0[8];
    u8 id;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 flags;
    u8 padD[3];
} Anim;

typedef struct {
    u8 pad0[0x18];
    Anim *anim;
} Obj;

typedef struct { u8 m0; u8 pad1; u8 m2; u8 m3; u8 pad4[2]; u16 m6; u16 m8; u8 padA[2]; u16 mC; u16 mE; u16 m10; u8 pad12[2]; u32 m14; u32 m18; u32 m1C; u8 pad20[0xC]; u32 m2C; u32 m30; } Screen;

extern Screen gScreen;
#define gRecordPool (*(u8 *)0x03004B20)
extern u16 *D_03005330[15];
extern s32 D_03000000;
extern u8 D_03003E10;
extern u8 D_03003C84;
#define D_03003E80 (*(u8 *)0x03003E80)
#define D_03003E84 (*(s32 *)0x03003E84)
#define D_03004FCC (*(s32 *)0x03004FCC)
extern u16 gKeysPressed;
extern u8 D_08022B48[];
#define D_08022B64 ((u8 *)((u32)D_08022B64))

extern void loadRomEntryToBg(s32, s32, s32, s32, s32, u32);
extern u16 *spriteCreateAt(s32, int, int);
extern void spritePaletteResetSlots(u8 *);
extern void spriteUpdateAll(u8 *, s32);
extern void paletteObjCopyBuffer(Screen *);
extern void paletteFadeStart(Screen *);
extern void waitFrames(u16);
extern void keyPollInput(void);
extern void objUpdateAll(void);
extern u8 __modsi3(s32, s32);
extern void objTryAllocSlot(u32);
extern void objDestroy(u32);
extern void counterStart(s32, s32);

static inline Obj *Resolve(u16 *h) {
    u32 v = (u32)h;
    s32 base = D_03000000;
    if (v) { v = *(u16 *)v; v += base; }
    return (Obj *)v;
}
static inline Obj *ResolveSlot(u16 **slot) {
    s32 *bp = &D_03000000;
    u16 *h = *slot;
    s32 base = *bp;
    if (h) h = (u16 *)(*h + base);
    return (Obj *)h;
}
static inline Obj *Res2(u16 *h, s32 *bp) {
    s32 base = *bp;
    if (h) h = (u16 *)(*h + base);
    return (Obj *)h;
}
static inline Obj *R4(u16 **slot, s32 *bp) { s32 base = *bp; u16 *h = *slot; if (h) h = (u16 *)(*h + base); return (Obj *)h; }
static inline void ClearPalette(Screen *p) {
    vu32 tmp = 0;
    vu32 *dma = (vu32 *)0x040000D4;
    dma[0] = (u32)&tmp;
    dma[1] = p->m1C;
    dma[2] = (p->m0 * 2) | 0x85000000;
    dma[2];
}
static inline void SetAnim(Obj *obj, u8 id) {
    Anim *anim = obj->anim;
    anim->id = id;
    anim->frame = 0;
    anim->timer = 0;
    anim->flags &= 0xF7;
}
#define SetAnimC(obj, v) do { Anim *anim = (obj)->anim; anim->id = (v); anim->frame = 0; anim->timer = 0; anim->flags &= ~8; } while (0)
static inline void SetLevel(Screen *p, u8 level) {
    p->m10 = 0;
    p->m2 = level;
    p->m3 = level;
}
static inline void Unhighlight(u32 cursor) {
    Obj *obj = Res2(D_03005330[cursor], &D_03000000);
    if (cursor == 14) {
        if (D_03004FCC != 0)
            SetAnimC(obj, 0x1E);
        else
            SetAnimC(obj, 0x1C);
    } else {
        SetAnim(obj, D_08022B48[cursor]);
    }
}
static inline void Highlight(u32 cursor) {
    Obj *obj = Res2(D_03005330[cursor], &D_03000000);
    if (cursor == 14) {
        if (D_03004FCC == 0)
            SetAnimC(obj, 0x1D);
        else
            SetAnimC(obj, 0x1F);
    } else {
        SetAnim(obj, D_08022B48[cursor + 14]);
    }
}

static inline Obj *Res3(s32 *bp, u16 *h) {
    s32 base = *bp;
    if (h) h = (u16 *)(*h + base);
    return (Obj *)h;
}
#define ZC(x, j, v) if ((u16)(u32)(x) & ((j) << 16)) v = 0;
#define SPR(o) ((u32)((Obj *)(o))->anim)
#define AP(s) ((Anim *)(s))
#define W32(a) (*(u32 *)(a))
#define ST(a, b) AP(t1)->id = a; AP(t1)->frame = b; AP(t1)->timer = b;
#define KEEP(v) dead = dead2 + (u32)(v); dead2 = dead;
/**
 * Runs the option-select screen used by the main loop. It sets up the background and the 15 menu
 * sprites, then moves the highlight with the directional keys until a choice is confirmed. It returns
 * 1 for the default choice, 2 or 3 for the other options that are picked.
 */
s32 menuRunSelectScreen(void) {
    s32 done;
    u32 t0, t1, t2, t3, t4, iz, zero, mask, tbl, h8, h9, dead, dead2 = 0x5A5A;
    u8 i;
    s32 result;
    u8 cursor;
    u8 y;
    u8 x;
    Obj *obj;
    u16 *h;

    result = 1;
    D_03003E10 = 3;
    D_03003C84 = 0x64;
    D_03004FCC = 0;
    ClearPalette(&gScreen); 
    gScreen.m8 = 0xFFFF;
    *(vu16 *)0x04000008 = 0x1D00;
    *(vu16 *)0x04000000 = 0x1140;
    *(vu16 *)0x04000008 = 0x1D00;
    ((u16 *)0x04000010)[0] = 0;
    ((u16 *)0x04000010)[1] = 0;
    loadRomEntryToBg(0x16, 0, 8, 0, 0, gScreen.m2C);
    y = 0x10;
    x = 0x1E;
    do { do { do { do { do { do { iz = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); ZC(x, 1, iz)
    for (i = 0; i <= 14; i++) {
        if (i == 7) {
            y = 0x10;
            x += 0x78;
        }
        if (i == 15)
            x = 0x1E;
        D_03005330[i] = h = spriteCreateAt(6, x, y);
        y += 0x10;
        t1 = (u32)&D_03000000; t2 = (u32)h; t1 = W32(t1); if (t2) { t2 = *(u16 *)t2; ZC(t2, 2, t2) t2 += t1; }
        if (i == 14) { t1 = SPR(t2); t0 = 0x1C; } else { t0 = D_08022B48[i]; t1 = SPR(t2); }
        AP(t1)->id = t0; AP(t1)->frame = iz; AP(t1)->timer = iz; t0 = 0xF7; t3 = AP(t1)->flags; ZC(t3, 3, t3) do { t0 &= t3; } while (0); AP(t1)->flags = t0;
        t0 = SPR(t2); t1 = 0x20; t2 = AP(t0)->flags; ZC(t2, 4, t2) do { t1 |= t2; } while (0); AP(t0)->flags = t1;
    }
    if ((u16)(u32)(y) & (100 << 16)) result = 2; if ((u16)(u32)(y) & (101 << 16)) result = 3; done = 0;
    cursor = 0;
    
    t1 = (u32)D_03005330; t0 = (u32)&D_03000000; t1 = W32(t1); t0 = W32(t0); if (t1) { t1 = *(u16 *)t1; ZC(t1, 5, t1) t1 += t0; } t4 = (u32)D_08022B48; ZC(t1, 6, t4) h8 = t4; ZC(t0, 7, h8) t0 = ((u8 *)t4)[14]; t1 = SPR(t1); ST(t0, cursor) t0 = 0xF7; ZC(t1, 8, t0) zero = AP(t1)->flags; ZC(zero, 9, zero) do { t0 &= zero; } while (0); AP(t1)->flags = t0;
    spritePaletteResetSlots(&gRecordPool);
    spriteUpdateAll(&gRecordPool, 0);
    paletteObjCopyBuffer(&gScreen);
    {
        s32 level = 0x1F;
        u32 a = gScreen.m2C;
        u32 b = gScreen.m30;
        if (a != 0) {
            gScreen.m14 = a;
            gScreen.mC |= 0xFFFF;
        }
        if (b != 0) {
            gScreen.m18 = b;
            gScreen.mE = 0xFFFF;
        }
        gScreen.m2 = level;
        gScreen.m3 = level;
        gScreen.m6 = 1;
    }
    { Screen *sc_ = &gScreen; paletteFadeStart(sc_); }
    zero = 0; ZC(cursor, 10, zero) do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { mask = 0xF7; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); ZC(cursor, 11, mask) tbl = h8;
    do {
        waitFrames(1);
        keyPollInput();
        objUpdateAll();
        spriteUpdateAll(&gRecordPool, 0);
        t0 = (u32)&gKeysPressed; t1 = *(u16 *)t0;
        do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { t0 = 0x80; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); do { t0 &= t1; } while (0); ZC(cursor, 12, t0) t0 <<= 16; t3 = t0 >> 16;
        if (t3) {
            t0 = (u32)D_03005330; ZC(t1, 13, t0) t1 = cursor << 2; t1 += t0; t2 = (u32)&D_03000000; ZC(t1, 14, t2) t1 = W32(t1); t3 = W32(t2);
            if (t1) { t1 = *(u16 *)t1; ZC(t1, 15, t1) t1 += t3; }
            do { h8 = t0; } while (0); h9 = t2;
            if (cursor == 14) {
                t0 = 0x03004FCC; t2 = W32(t0);
                if (t2) { t1 = SPR(t1); t0 = 0x1E; ST(t0, zero) t0 = mask; ZC(t1, 16, t0) t4 = AP(t1)->flags; ZC(t4, 17, t4) do { t0 &= t4; } while (0); AP(t1)->flags = t0; }
                else { t1 = SPR(t1); t0 = 0x1C; ST(t0, t2) t0 = mask; ZC(t1, 18, t0) t2 = AP(t1)->flags; ZC(t2, 19, t2) do { t0 &= t2; } while (0); AP(t1)->flags = t0; }
            } else { t0 = cursor + tbl;  if ((u16)(u32)cursor & (200 << 16)) done = t2; t0 = *(u8 *)t0; t1 = SPR(t1); ST(t0, zero) t0 = mask; ZC(t1, 20, t0) t4 = AP(t1)->flags; ZC(t4, 21, t4) do { t0 &= t4; } while (0); AP(t1)->flags = t0; }
            t4 = (u32)D_08022B64;
            do {
                t0 = cursor + 1; t0 = __modsi3(t0, 15); cursor = t0; t0 = cursor + t4; t0 = *(u8 *)t0;
            } while (t0 == 0);
            t0 = cursor << 2; t0 += h8; t2 = W32(t0); t1 = h9; ZC(t0, 22, t1) t1 = W32(t1);
            if (t2) { t2 = *(u16 *)t2; ZC(t2, 23, t2) t2 += t1; }
            if (cursor == 14) {
                t0 = 0x03004FCC; t3 = W32(t0);
                if (t3) { t1 = SPR(t2); t0 = 0x1F; ST(t0, zero) t0 = mask; ZC(t1, 24, t0) t2 = AP(t1)->flags; ZC(t2, 25, t2) do { t0 &= t2; } while (0); AP(t1)->flags = t0; }
                else { t1 = SPR(t2); t0 = 0x1D; ST(t0, t3) t0 = mask; ZC(t1, 26, t0) t3 = AP(t1)->flags; ZC(t3, 27, t3) do { t0 &= t3; } while (0); AP(t1)->flags = t0; }
            } else { t0 = cursor; t0 += 14; t0 += tbl; t0 = *(u8 *)t0; t1 = SPR(t2); ST(t0, zero) t0 = mask; ZC(t1, 28, t0) t4 = AP(t1)->flags; ZC(t4, 29, t4) do { t0 &= t4; } while (0); AP(t1)->flags = t0; }
            objTryAllocSlot(0x32);
        } else {
            t0 = 0x40; do { t0 &= t1; } while (0); ZC(cursor, 30, t0) t0 <<= 16; t4 = t0 >> 16;
            if (t4) {
                t0 = (u32)D_03005330; ZC(t1, 31, t0) t1 = cursor << 2; t1 += t0; t2 = (u32)&D_03000000; ZC(t1, 32, t2) t1 = W32(t1); t4 = W32(t2);
                if (t1) { t1 = *(u16 *)t1; ZC(t1, 33, t1) t1 += t4; }
                h8 = t0; h9 = t2;
                if (cursor == 14) {
                    t0 = 0x03004FCC; t0 = W32(t0);
                    if (t0) { t1 = SPR(t1); t0 = 0x1E; ST(t0, t3) t0 = mask; ZC(t1, 34, t0) t2 = AP(t1)->flags; ZC(t2, 35, t2) do { t0 &= t2; } while (0); AP(t1)->flags = t0; }
                    else { t1 = SPR(t1); t0 = 0x1C; ST(t0, t3) t0 = mask; ZC(t1, 36, t0) t3 = AP(t1)->flags; ZC(t3, 37, t3) do { t0 &= t3; } while (0); AP(t1)->flags = t0; }
                } else { t0 = cursor + tbl;  if ((u16)(u32)cursor & (201 << 16)) done = t2; t0 = *(u8 *)t0; t1 = SPR(t1); ST(t0, t3) t0 = mask; ZC(t1, 38, t0) t2 = AP(t1)->flags; ZC(t2, 39, t2) do { t0 &= t2; } while (0); AP(t1)->flags = t0; }
                do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { t1 = (u32)D_08022B64; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
                do {
                    if (cursor != 0) cursor--; else cursor = 14;
                    t0 = cursor + t1; t0 = *(u8 *)t0;
                } while (t0 == 0);
                t0 = cursor << 2; t0 += h8; t2 = W32(t0); t3 = h9; ZC(t0, 40, t3) t3 = W32(t3);
                if (t2) { t2 = *(u16 *)t2; ZC(t2, 41, t2) t2 += t3; }
                if (cursor == 14) {
                    t0 = 0x03004FCC; t3 = W32(t0);
                    if (t3) { t1 = SPR(t2); t0 = 0x1F; ST(t0, zero) t0 = mask; ZC(t1, 42, t0) t4 = AP(t1)->flags; ZC(t4, 43, t4) do { t0 &= t4; } while (0); AP(t1)->flags = t0; }
                    else { t1 = SPR(t2); t0 = 0x1D; ST(t0, t3) t0 = mask; ZC(t1, 44, t0) t2 = AP(t1)->flags; ZC(t2, 45, t2) do { t0 &= t2; } while (0); AP(t1)->flags = t0; }
                } else { t0 = cursor; t0 += 14; t0 += tbl; t0 = *(u8 *)t0; t1 = SPR(t2); ST(t0, zero) t0 = mask; ZC(t1, 46, t0) t3 = AP(t1)->flags; ZC(t3, 47, t3) do { t0 &= t3; } while (0); AP(t1)->flags = t0; }
                objTryAllocSlot(0x32);
            } else {
                t0 = 1; do { t0 &= t1; } while (0);
                if (t0) {
                    if (cursor == 14) {
                        t0 = (u32)D_03005330; t1 = (u32)&D_03000000; t0 = W32(t0 + 0x38); t1 = W32(t1);
                        if (t0) { t0 = *(u16 *)t0; ZC(t0, 48, t0) t0 += t1; }
                        t1 = t0; t3 = 0x03004FCC; ZC(t1, 49, t3) t2 = 0; t0 = W32(t3); if (t0 == 0) t2 = 1; W32(t3) = t2;
                        if (t2) { t1 = SPR(t1); t0 = 0x1F; ST(t0, t4) t0 = mask; ZC(t1, 50, t0) t4 = AP(t1)->flags; ZC(t4, 51, t4) do { t0 &= t4; } while (0); AP(t1)->flags = t0; }
                        else { t1 = SPR(t1); t0 = 0x1D; ST(t0, t2) t0 = mask; ZC(t1, 52, t0) t2 = AP(t1)->flags; ZC(t2, 53, t2) do { t0 &= t2; } while (0); AP(t1)->flags = t0; if ((u16)(u32)(cursor) & (110 << 16)) done = 2; if ((u16)(u32)(cursor) & (111 << 16)) done = 3; }
                    } else {
                        done = -1; result = 2; t0 = 0x03003E84; W32(t0) = zero;
                        objTryAllocSlot(0x30);
                    }
                } else {
                    t0 = 2; do { t0 &= t1; } while (0);
                    if (t0) { done = -1; result = 1; objTryAllocSlot(0x31); }
                }
            }
        }
        t2 = done; ZC(cursor, 54, t2)
    } while (!t2);
    for (i = 0; i < 15; i++)
        objDestroy((u32)(D_03005330[i]));
    objUpdateAll();
    waitFrames(1);
    spriteUpdateAll(&gRecordPool, 0);
     if (result == 2)
        counterStart(7, 0);
    SetLevel(&gScreen, 0x1F);
    gScreen.mC = 0xFFFF;
    gScreen.mE = 0xFFFF;
    gScreen.m6 = 9;
    paletteFadeStart(&gScreen);
    ClearPalette(&gScreen); 
    gScreen.m8 |= 0xFFFF;
     t1 = 0x03003E80; t0 = (u32)D_08022B64; ZC(cursor, 55, t0) t0 = *(u8 *)(cursor + t0); t0 -= 1; *(u8 *)t1 = t0;
    KEEP(zero) KEEP(mask) KEEP(tbl) KEEP(h8) KEEP(t0) KEEP(t1) KEEP(t2) KEEP(t3) KEEP(t4)
    return result;
}
