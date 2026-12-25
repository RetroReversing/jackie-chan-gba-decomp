#include "common.h"

extern u8 D_08022400[];

typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 timer; u8 flags; } Sprite;
typedef struct Obj { u8 pad0[0x18]; Sprite *sprite; } Obj;
typedef struct Entry { s32 kind; u8 m4; u8 m5; u8 m6; u8 m7; u16 *handle; u8 (*fn)(struct Entry *); u8 m10; u8 pad11[3]; } Entry;
extern u32 gRelocBase;
extern Entry gMenuItems[];
void counterStart(s32, void (*)(void));
void maybeRunSceneReset(void);
void updateEntryFlags(void *, s32);
void memcpy(void *, const void *, s32);
u16 *spriteCreateAt(s32, u8, u8);
void waitFrames(s32);
void keyPollInput(void);
void spriteUpdateAll(void *, void *);
void objDestroy(u16 *);
void objClearUnkeptFlags(void *);

static inline Obj *resolve(u16 *h) {
    u32 *bp = &gRelocBase;
    u32 o = (u32)h;
    u32 base = *bp;
    if (o) { o = *(u16 *)o; o += base; }
    return (Obj *)o;
}
static inline void setAnim(Obj *o, u8 anim) {
    Sprite *s = o->sprite;
    s->anim = anim;
    s->frame = 0;
    s->timer = 0;
    s->flags &= ~8;
}

#define ZB(x, k, v) if ((u16)(u32)(x) & (0x10000 << (k))) v = 0;
#define SPR(o) ((u32)((Obj *)(o))->sprite)
#define SP(s) ((Sprite *)(s))
#define KEEP(v) dead = dead2 + (u32)(v); dead2 = dead;
/**
 * Runs the title screen's selection. It spawns the title sprite and three menu entries from the table
 * at gMenuItems (copied from ROM), runs each entry's callback once per frame until one returns a
 * result, then removes the sprites. It returns 0 when the result is 2 and -1 otherwise. Called by
 * stageRun.
 */
s32 runTitleSelect(void) {
    u32 t4;
    u8 buf[0x100];
    u16 *title;
    u8 z; u32 off; u32 t0, t1, t2, t3, t6, t7;
    s32 i;
    u32 dead, dead2 = 0x5A5A;

    t0 = 0x03000B38; t4 = 0; *(u8 *)t0 = t4;
    counterStart(7, maybeRunSceneReset);
    updateEntryFlags(buf, 9);
    memcpy(gMenuItems, (const void *)((u32)D_08022400), 0x3C);
    title = spriteCreateAt(0x19, 0x78, 0x14);
    t0 = (u32)&gRelocBase; ZB(title, 0, t0) t2 = (u32)title; t0 = *(u32 *)t0;
    if (t2) { t2 = *(u16 *)t2; ZB(t2, 1, t2) t2 += t0; }
    t1 = SPR(t2); do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { t0 = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); SP(t1)->anim = t0; SP(t1)->frame = t0; SP(t1)->timer = t0;
    t0 = 0xF7; t3 = SP(t1)->flags; ZB(t3, 2, t3) do { t0 &= t3; } while (0); SP(t1)->flags = t0;
    t1 = SPR(t2); t0 = 0x20; do { do { do { do { do { do { do { t2 = SP(t1)->flags; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); ZB(t2, 3, t2) do { t0 |= t2; } while (0); SP(t1)->flags = t0;
    t0 = 0x03004B64; t3 = (u32)title; ZB(t2, 4, t3) *(u32 *)t0 = t3;
    i = 0; t1 = 0; ZB(title, 12, t1) ZB(t3, 13, t1) off = t1;
    do {
        z = 0;
        t0 = (u32)gMenuItems; ZB(t3, 12, t0) t2 = off; ZB(t4, 13, t2) t4 = t2 + t0;
        if (*(s32 *)0x03003E60 == 0 && i == 0) {
            ((Entry *)t4)->m4 = 3;
            ((Entry *)t4)->m5 = 4;
            ((Entry *)t4)->m10 = i;
        }
        t0 = (u32)spriteCreateAt(((Entry *)t4)->kind, ((Entry *)t4)->m6, ((Entry *)t4)->m7);
        ((Entry *)t4)->handle = (u16 *)t0;
        t7 = (u32)&gRelocBase; ZB(t4, 5, t7) t3 = t0; t1 = *(u32 *)t7;
        if (t3) { t3 = *(u16 *)t3; ZB(t3, 6, t3) t3 += t1; }
        t0 = ((Entry *)t4)->m4; t1 = SPR(t3); t4 = 0; ZB(t7, 7, t4) SP(t1)->anim = t0; SP(t1)->frame = t4; SP(t1)->timer = t4;
        t6 = 0xF7; ZB(t3, 8, t6) t0 = t6; ZB(t1, 11, t0) t2 = SP(t1)->flags; ZB(t2, 9, t2) do { t0 &= t2; } while (0); SP(t1)->flags = t0;
        t1 = SPR(t3); t0 = 0x20; t3 = SP(t1)->flags; ZB(t3, 10, t3) do { t0 |= t3; } while (0); SP(t1)->flags = t0;
        t0 = 0x14 | z; ZB(t4, 14, t0) off += t0;
        i++;
    } while (i < 3);
    t1 = 0x03000B38; t2 = *(u8 *)t1; ZB(t2, 1, t2) t0 = t2 << 2; t0 += t2; t0 <<= 2; t2 = (u32)gMenuItems; ZB(t0, 2, t2) t0 += t2;
    t3 = (u32)((Entry *)t0)->handle; t7 = *(u32 *)t7;
    if (t3) { t3 = *(u16 *)t3; ZB(t3, 3, t3) t3 += t7; }
    t0 = ((Entry *)t0)->m5; t1 = SPR(t3); SP(t1)->anim = t0; SP(t1)->frame = t4; SP(t1)->timer = t4;
    t0 = t6; ZB(t2, 5, t0) t3 = SP(t1)->flags; ZB(t3, 4, t3) do { t0 &= t3; } while (0); SP(t1)->flags = t0;
    i = t2;
    do {
        waitFrames(1);
        keyPollInput();
        t1 = 0x03000B38; t2 = *(u8 *)t1; ZB(t2, 6, t2) t0 = t2 << 2; t0 += t2; t0 <<= 2; t4 = i; ZB(t0, 7, t4) t4 += 0xC; t1 = t0 + t4; t0 += i; t1 = *(u32 *)t1;
        t6 = ((u8 (*)(u32))t1)(t0);
        spriteUpdateAll((void *)0x03004B20, (void *)0x03003E30);
    } while (t6 == 0);
    objDestroy(title);
    t4 -= 4;
    for (i = 2; i >= 0; i--) {
        objDestroy(*(u16 **)t4);
        t4 += 0x14;
    }
    objClearUnkeptFlags(buf);
    spriteUpdateAll((void *)0x03004B20, (void *)0x03003E30);
    KEEP(t0) KEEP(t1) KEEP(t2) KEEP(t3) KEEP(t4) KEEP(t6) KEEP(t7) KEEP(i) KEEP(off)
    return t6 == 2 ? 0 : -1;
}
