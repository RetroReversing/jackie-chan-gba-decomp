#include "common.h"

typedef struct Sub {
    u8 pad00[8];
    u8 anim;
    u8 frame;
    u8 pad0A;
    u8 timer;
    u8 flags;
} Sub;
typedef struct Spr {
    u8 pad00[0x18];
    Sub *sub;
} Spr;
typedef struct Work { u8 pad[0x100]; } Work;
extern s32 gRelocBase;
extern u16 gKeysPressed;

void updateEntryFlags(void *, s32);
void objClearUnkeptFlags(void *);
void objDestroy(u16 *);
void objUpdateAll(void);
u16 *spriteCreateAt(s32, s32, s32);
void waitFrames(s32);
void keyPollInput(void);
void objTryAllocSlot(s32);
void spriteUpdateAll(void *, s32);

#define AR(x, k, S) if ((u16)(u32)(x) & (0x10000 << (k))) { S }
#define ZB(x, k, v) if ((u16)(u32)(x) & (0x10000 << (k))) v = 0;
#define RESOLVE(p, h) { s32 base; p = (h); base = *bank; if (p) { p = (u16 *)(*(vu16 *)p + base); } }
#define SUB(p) (((Spr *)(p))->sub)
static inline void setAnim(Sub *s, u8 a, s32 z) { s->anim = a; s->frame = z; s->timer = z; s->flags &= 0xF7; }
static inline void setAnimM(Sub *s, u8 a, s32 z, s32 m) { s->anim = a; s->frame = z; s->timer = z; s->flags &= m; }

static inline void setAnimL(Sub *s, u8 a, s32 z, s32 m) { s->anim = a; s->frame = z; s->timer = z; m &= s->flags; s->flags = m; }

static inline void setAnimX(Sub *s, u8 a, s32 z) { s->anim = a; s->frame = z; s->timer = z; }
static inline void setAnimP(Sub *s, u8 a, s32 z, s32 *m) { s->anim = a; s->frame = z; s->timer = z; *m &= s->flags; s->flags = *m; }
#define RESOLVE2(p, h, base) { p = (h); base = *bank; if (p) { p = (u16 *)(*(vu16 *)p + base); } }
#define RESOLVEF(p, h, base) { do { p = (h); } while (0); base = *bank; if (p) { p = (u16 *)(*(vu16 *)p + base); } }
#define RESOLVET(p, h, base, T) { p = (h); if (T) base = *(vs32 *)bank; else base = *(vs32 *)bank; if (p) { p = (u16 *)(*(vu16 *)p + base); } }
#define RESOLVETF(p, h, base, T) { do { p = (h); } while (0); if (T) base = *(vs32 *)bank; else base = *(vs32 *)bank; if (p) { p = (u16 *)(*(vu16 *)p + base); } }
/**
 * Shows a two-option prompt with a 9-second countdown. Each button press toggles the highlighted
 * choice, and the function returns the chosen option, or 0 if the countdown runs out.
 */
s32 timedChoiceScreen(void) {
    Work work;
    u16 *h1;
    u16 *h2;
    u16 *h3;
    u16 *h4;
    s32 sel;
    s32 done;
    s32 wait;
    s32 count;
    u16 *p1; u16 *p2; u16 *p3; u16 *p4; u16 *p5; u16 *p6; u16 *p7; u16 *p8; u16 *p9;
    u32 t0; u32 t1; u32 t2;
    u32 dead; u32 dead2 = 0x5A5A;

    s32 b3; s32 b4; s32 b5; s32 *bank; s32 zero; s32 mask; s32 mask1;
    p5 = (u16 *)dead2; p6 = p5; p7 = p5; p8 = p5; p9 = p5;
    count = 9;
    updateEntryFlags(&work, 1);
    h1 = spriteCreateAt(8, 0x78, 0x28);
    bank = &gRelocBase;
    RESOLVE(p1, h1);
    { Sub *s = SUB(p1); zero = 0; s->anim = zero; s->frame = zero; s->timer = zero; mask1 = 0xF7; s->flags &= mask1; }
    h2 = spriteCreateAt(8, 0x46, 0x50);
    RESOLVE(p2, h2);
    setAnimM(SUB(p2), 2, zero, mask1);
    h3 = spriteCreateAt(8, 0xAA, 0x50);
    RESOLVE(p3, h3);
    t1 = (u32)SUB(p3); do { t0 = 3; } while (0); ((Sub *)t1)->anim = t0; ((Sub *)t1)->frame = zero; ((Sub *)t1)->timer = zero; AR(h3, 1, h1 = 0;) mask1 &= ((Sub *)t1)->flags; ((Sub *)t1)->flags = mask1;
    h4 = spriteCreateAt(9, 0x78, 0x50);
    RESOLVE(p4, h4);
    AR(h2, 2, h1 = 0;) SUB(p4)->frame = count;
    sel = -1;
    done = 0;
    wait = 60;
    mask = 0xF7;
    while (!done) {
        waitFrames(1);
        keyPollInput();
        objUpdateAll();
        spriteUpdateAll((void *)0x03004B20, 0);
        if (*(u16 *)0x03004FD0 & 0x30) {
            sel = !sel;
            if (sel) {
                { do { p5 = h3; } while (0); b5 = *bank; if (p5) { if (*(u16 *)0x03004FD0) p5 = (u16 *)(u32)*(vu16 *)p5; else p5 = (u16 *)(u32)*(vu16 *)p5; p5 = (u16 *)((u32)p5 + b5); } }
                setAnimM(SUB(p5), 3, zero, mask);
                RESOLVE(p6, h2);
                setAnimM(SUB(p6), 2, zero, mask);
            } else {
                RESOLVE(p7, h3);
                setAnimM(SUB(p7), 1, 0, mask);
                do { RESOLVE(p8, h2); } while (0);
                setAnimM(SUB(p8), 4, 0, mask);
            }
        } else if (*(u16 *)0x03004FD0 & 1 || *(u16 *)0x03004FD0 & 0xE) {
            objTryAllocSlot(0x30);
            done = -1;
        }
        if (--wait == 0) {
            wait = 60;
            if (--count == 0) break;
            RESOLVE2(p9, h4, b5);
            AR(sel, 3, done = 0;) SUB(p9)->frame = count;
            objTryAllocSlot(0x32);
        }
    }
    objDestroy(h1);
    objDestroy(h3);
    objDestroy(h2);
    objDestroy(h4);
    objClearUnkeptFlags(&work);
    spriteUpdateAll((void *)0x03004B20, 0);
    dead = dead2 + (u32)p1; dead2 = dead;
    dead = dead2 + (u32)p2; dead2 = dead;
    dead = dead2 + (u32)p3; dead2 = dead;
    dead = dead2 + (u32)p4; dead2 = dead;
    dead = dead2 + (u32)p5; dead2 = dead;
    dead = dead2 + (u32)p6; dead2 = dead;
    dead = dead2 + (u32)p7; dead2 = dead;
    dead = dead2 + (u32)p8; dead2 = dead;
    dead = dead2 + (u32)p9; dead2 = dead;
    return count != 0 ? sel : 0;
}
