#include "common.h"

typedef struct { u8 pad0[2]; u8 m2; u8 pad3[5]; u8 anim; u8 frame; u8 padA; u8 timer; u8 flags; } Sprite;
typedef struct { u8 pad0[0x18]; Sprite *sprite; u8 pad1C[4]; s32 m20; } Obj;
u16 *spriteCreateAt(s32, s32, s32);
extern u32 D_03000A90;
extern u32 D_03000A8C;
extern s32 D_03000A9C;
extern u16 *D_03000A64;
extern u16 *D_03000A68[];
extern u32 gRelocBase;
extern u8 D_03000A48, D_03000A49, D_03000A4A, D_03000A4B, D_03000A4C;
#define SP(s) ((Sprite *)(s))
#define SPR(o) (((Obj *)(o))->sprite)
#define FL(s) (((Sprite *)(s))->flags)
#define ZX(v) if ((u16)(v) & 0x10000) v = 0;
#define ZB(x, k, v) if ((u16)(u32)(x) & (0x10000 << (k))) v = 0;
#define ADDBASE(o, b) if (o) { do { do { do { o = *(u16 *)(o); } while (0); } while (0); } while (0); ZX(o) o += b; }
#define SLOT(o, b, i) b = (u32)slots; ZX(b) o = ((u32 *)b)[i]; b = (u32)&gRelocBase; ZX(b) b = *(u32 *)b; ADDBASE(o, b)
#define SHOW(s, m, f) s = (u32)SPR(o); m = 0xEF; f = FL(s); ZX(f) do { m &= f; } while (0); FL(s) = m;
#define HIDE(f) t0 = (u32)SPR(o); do { do { do { do { do { do { do { t1 = 0x10; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); f = FL(t0); ZX(f) do { t1 |= f; } while (0); FL(t0) = t1;
#define FRAME(a, d) a = (u32)(d); ZX(a) t1 = *(u8 *)a; ZX(t1) t0 = (u32)SPR(o); ((Sprite *)t0)->frame = t1;
#define LOOPK(q, d, c, lim, div) lim = div - 1; if (value > lim) { q = (u32)(d); c = 0; do { t0 = -div; do { do { do { do { do { do { value += t0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); t0 = c + 1; c = t0; } while (value > lim); *(u8 *)q = t0; }
#define LOOPS(q, d, c, div) if (value > div - 1) { q = (u32)(d); c = 0; do { do { do { do { do { do { do { value -= div; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); t0 = c + 1; c = t0; } while (value > div - 1); *(u8 *)q = t0; }
#define KEEP(v) dead = dead2 + (u32)(v); dead2 = dead;

/**
 * Creates the HUD counter's base sprite and six digit sprites on screen, spacing the digits 8 pixels
 * apart, and stores their handles for later updates. It clears the counter values, and if the counter
 * is active it draws the initial digits. Called from actorBeginSpriteSetup.
 */
void hudCreateCounterSprites(void) {
    u32 t0, t1, value, o, x, i, a68, z8;
    u32 t2, t5 = 0;
    u32 q1 = 0, q2 = 0, q3 = 0, q4 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0;
    u32 *slots; u8 *d2, *d3, *d4; s32 shown;
    u32 dead, dead2 = 0x5A5A;

    t0 = (u32)spriteCreateAt(0x1B, 0x78, 0x12);
    t1 = (u32)&D_03000A64; *(u32 *)t1 = t0;
    t1 = (u32)&gRelocBase; value = t0; t1 = *(u32 *)t1;
    ADDBASE(value, t1)
    t1 = (u32)SPR(value); do { do { t0 = 0x20; } while (0); } while (0); do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { t2 = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); o = FL(t1); ZX(o) do { t0 |= o; } while (0); FL(t1) = t0;
    t1 = (u32)SPR(value); o = 1; SP(t1)->anim = o; SP(t1)->frame = t2; SP(t1)->timer = t2;
    do { do { t0 = 0xF7; } while (0); } while (0); t5 = FL(t1); ZX(t5) do { t0 &= t5; } while (0); FL(t1) = t0;
    t0 = (u32)SPR(value); SP(t0)->m2 = o; ((Obj *)value)->m20 = t2;
    do { do { do { do { do { do { do { do { do { do { do { do { do { do { x = 0x66; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { i = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); t5 = 0;
    do {
        t0 = (u32)spriteCreateAt(0x1B, x, 0x12);
        t1 = (u32)D_03000A68; ZB(t1, 1, t1) a68 = t1; t1 = i << 2; t1 += a68; *(u32 *)t1 = t0;
        t1 = x; ZB(t1, 2, t1) t1 += 8; t1 <<= 16; x = t1 >> 16;
        t2 = (u32)&gRelocBase; value = t0; o = *(u32 *)t2;
        if (value) { value = *(u16 *)value; ZB(value, 3, value) value += o; }
        t1 = (u32)SPR(value); do { do { t0 = 0x20; } while (0); } while (0); do { do { do { do { do { z8 = 0; } while (0); } while (0); } while (0); } while (0); } while (0); ZB(i, 9, z8) o = FL(t1); ZB(o, 4, o) do { t0 |= o; } while (0); FL(t1) = t0;
        t1 = (u32)SPR(value); SP(t1)->anim = t5; SP(t1)->frame = t5; SP(t1)->timer = t5;
        do { do { t0 = 0xF7; } while (0); } while (0); o = FL(t1); ZB(o, 5, o) do { t0 &= o; } while (0); FL(t1) = t0;
        t0 = (u32)SPR(value); SP(t0)->m2 = t5; ((Obj *)value)->m20 = t5;
        i++;
    } while ((s32)i <= 5);
    t0 = (u32)&D_03000A8C; t1 = 0; *(u32 *)t0 = t1; t0 = (u32)&D_03000A90; *(u32 *)t0 = t1;
    do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { value = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    t0 = (u32)&D_03000A9C; t0 = *(u32 *)t0;
    if (t0 == 0) return;
    do { do { do { do { do { do { do { do { do { shown = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    t5 = a68; ZB(i, 2, t5) o = *(u32 *)t5; t5 = *(u32 *)t2;
    ADDBASE(o, t5)
    t0 = (u32)&D_03000A48; *(u8 *)t0 = value;
    do { do { slots = (u32 *)a68; } while (0); } while (0);
    t1 = (u32)SPR(o); ZB(t1, 12, a68) ZB(a68, 13, t1) t0 = 0x10; t2 = FL(t1); ZX(t2) do { t0 |= t2; } while (0); t2 = 0; FL(t1) = t0;
    t5 = (u32)slots; ZB(o, 3, t5) o = ((u32 *)t5)[1]; t5 = (u32)&gRelocBase; ZB(o, 4, t5) t5 = *(u32 *)t5; ADDBASE(o, t5)
    ZB(z8, 11, t5)
    t0 = (u32)&D_03000A49; *(u8 *)t0 = t2;
    t2 = 10000 - 1; t5 = t0;
    t0 = (u32)&D_03000A4A; ZB(value, 1, t0) d2 = (u8 *)t0; t1 = (u32)&D_03000A4B; ZB(o, 2, t1) do { d3 = (u8 *)t1; } while (0); t0 = (u32)&D_03000A4C; ZB(slots, 3, t0) d4 = (u8 *)t0;
    if (value > t2) { q1 = t5; n1 = 0; do { t0 = -10000; do { do { do { do { do { do { value += t0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); t0 = n1 + 1; n1 = t0; } while (value > t2); *(u8 *)q1 = t0; }
    if (*(u8 *)t5 != 0 || shown != 0) {
        SHOW(t1, t0, t2) t1 = *(u8 *)t5; ZX(t1) t0 = (u32)SPR(o); ((Sprite *)t0)->frame = t1; shown = -1;
    } else { t0 = (u32)SPR(o); t1 = 0x10; o = FL(t0); ZX(o) do { t1 |= o; } while (0); FL(t0) = t1; }
    SLOT(o, t5, 2)
    t0 = 0; *d2 = t0;
    LOOPK(q2, d2, n2, t2, 1000)
    if (*d2 != 0 || shown != 0) { SHOW(t1, t0, t2) FRAME(t5, d2) shown = -1; } else { HIDE(t2) }
    SLOT(o, t5, 3)
    t0 = 0; *d3 = t0;
    LOOPS(t2, d3, n3, 100)
    t2 = (u32)d3; ZB(value, 4, t2)
    if (*(u8 *)t2 != 0 || shown != 0) { SHOW(t1, t0, t5) FRAME(t0, d3) shown = -1; } else { HIDE(t2) }
    SLOT(o, t5, 4)
    t0 = 0; *d4 = t0;
    LOOPS(t2, d4, n4, 10)
    t2 = (u32)d4; if (((u8)value) & 0x100000) t2 = 0;
    if (*(u8 *)t2 != 0 || shown != 0) { SHOW(t1, t0, t5) FRAME(t0, d4) } else { HIDE(t2) }
    SLOT(o, t5, 5)
    SHOW(t0, t1, t2)
    t0 = (u32)SPR(o); ((Sprite *)t0)->frame = value;
    KEEP(q1) KEEP(q2) KEEP(n1) KEEP(n2) KEEP(n3) KEEP(n4) KEEP(a68) KEEP(slots) KEEP(x) KEEP(i)
    KEEP(t0) KEEP(t1) KEEP(o) KEEP(t5) KEEP(t2) KEEP(value)
}
