#include "common.h"

typedef struct { u8 pad0[9]; u8 frame; u8 pad[2]; u8 flags; } Sprite;
typedef struct { u8 pad0[0x18]; Sprite *sprite; } Obj;
extern u32 D_03000A90;
extern u32 D_03000A8C;
extern s32 D_03000A9C;
extern u16 *D_03000A68[];
extern u32 gRelocBase;
extern u8 D_03000A48, D_03000A49, D_03000A4A, D_03000A4B, D_03000A4C;
#define SPR(o) (((Obj *)(o))->sprite)
#define FL(s) (((Sprite *)(s))->flags)
#define ZX(v) if ((u16)(v) & 0x10000) v = 0;
#define ZB(x, k, v) if ((u16)(u32)(x) & (0x10000 << (k))) v = 0;
#define ADDBASE(o, b) if (o) { o = *(u16 *)(o); ZX(o) o += b; }
#define SLOT(o, b, i) b = (u32)slots; ZX(b) o = ((u32 *)b)[i]; b = (u32)&gRelocBase; ZX(b) b = *(u32 *)b; ADDBASE(o, b)
#define SHOW(s, m, f) s = (u32)SPR(o); m = 0xEF; f = FL(s); ZX(f) do { m &= f; } while (0); FL(s) = m;
#define HIDE(f) t0 = (u32)SPR(o); t1 = 0x10; f = FL(t0); ZX(f) t1 |= f; FL(t0) = t1;
#define FRAME(a, d) a = (u32)(d); ZX(a) t1 = *(u8 *)a; ZX(t1) t0 = (u32)SPR(o); ((Sprite *)t0)->frame = t1;
#define LOOPK(q, d, c, lim, div) lim = div - 1; if (value > lim) { q = (u32)(d); c = 0; do { t0 = -div; do { value += t0; } while (0); t0 = c + 1; c = t0; } while (value > lim); *(u8 *)q = t0; }
#define LOOPS(q, d, c, div) if (value > div - 1) { q = (u32)(d); c = 0; do { value -= div; t0 = c + 1; c = t0; } while (value > div - 1); *(u8 *)q = t0; }
#define KEEP(v) dead = dead2 + (u32)(v); dead2 = dead;

/**
 * Moves the HUD counter's displayed value a step toward its target each frame: a larger gap moves by a
 * sixteenth of the difference, and a small gap moves by one. Once the counter's sprites exist it
 * redraws the six digits. Called from easeSpriteFrame.
 */
void hudEaseCounter(void) {
    u32 t0, t1, value, o;
    u32 t2, t5 = 0;
    u32 q0 = 0, q1 = 0, q2 = 0, q3 = 0, q4 = 0, n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0;
    u32 *slots; u8 *d1, *d2, *d3; s32 shown;
    u32 dead, dead2 = 0x5A5A;

    t0 = (u32)&D_03000A90; value = (u32)&D_03000A8C;
    do { do { do { do { do { t0 = *(u32 *)t0; } while (0); } while (0); } while (0); } while (0); } while (0); t2 = *(u32 *)value;
    t1 = t0 - t2;
    if (t1 == 0) return;
    t0 = t1 + 15; t1 = (s32)t1 >> 4;
    if (t0 <= 30) t1 = 1;
    t0 = t2 + t1; do { do { do { do { do { *(u32 *)value = t0; } while (0); } while (0); } while (0); } while (0); } while (0); do { do { do { do { do { value = t0; } while (0); } while (0); } while (0); } while (0); } while (0);
    t0 = (u32)&D_03000A9C; t0 = *(u32 *)t0;
    if (t0 == 0) return;
    do { do { do { do { do { do { shown = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    t0 = (u32)D_03000A68; t2 = (u32)&gRelocBase; o = *(u32 *)t0; t1 = *(u32 *)t2;
    do { ADDBASE(o, t1)
    t1 = (u32)&D_03000A48; } while (0); *(u8 *)t1 = shown;
    t5 = 100000 - 1; slots = (u32 *)t0; t2 = t1;
    t0 = (u32)&D_03000A49; ZB(value, 1, t0) d1 = (u8 *)t0; t1 = (u32)&D_03000A4A; ZB(o, 2, t1) d2 = (u8 *)t1; t0 = (u32)&D_03000A4B; ZB(slots, 3, t0) d3 = (u8 *)t0;
    do { if (value > t5) { q0 = t2; n0 = 0; do { do { t0 = -100000; do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { value += t0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); t0 = n0 + 1; n0 = t0; } while (value > t5); } while (0); *(u8 *)q0 = t0; } } while (0);
    if (*(u8 *)t2 != 0 || shown != 0) {
        SHOW(t1, t0, t5) t1 = *(u8 *)t2; ZX(t1) t0 = (u32)SPR(o); ((Sprite *)t0)->frame = t1; shown = -1;
    } else { HIDE(t2) }
    SLOT(o, t5, 1)
    t0 = 0; *d1 = t0;
    LOOPK(q1, d1, n1, t2, 10000)
    if (*d1 != 0 || shown != 0) { SHOW(t1, t0, t2) FRAME(t5, d1) shown = -1; } else { HIDE(t2) }
    SLOT(o, t5, 2)
    t0 = 0; *d2 = t0;
    LOOPK(q2, d2, n2, t2, 1000)
    if (*d2 != 0 || shown != 0) { SHOW(t1, t0, t2) FRAME(t5, d2) shown = -1; } else { HIDE(t2) }
    SLOT(o, t5, 3)
    t0 = 0; *d3 = t0;
    do { LOOPS(t5, d3, n3, 100)
    t2 = (u32)d3; } while (0); if (((u8)value) & 0x100000) t2 = 0;
    if (*(u8 *)t2 != 0 || shown != 0) { SHOW(t1, t0, t5) FRAME(t0, d3) shown = -1; } else { HIDE(t2) }
    SLOT(o, t5, 4)
    D_03000A4C = 0;
    do { LOOPS(t5, &D_03000A4C, n4, 10)
    t2 = (u32)&D_03000A4C; } while (0); ZB(value, 4, t2)
    if (*(u8 *)t2 != 0 || shown != 0) { SHOW(t1, t0, t5) FRAME(t0, &D_03000A4C) } else { HIDE(t2) }
    SLOT(o, t5, 5)
    SHOW(t0, t1, t2)
    t0 = (u32)SPR(o); do { do { do { ((Sprite *)t0)->frame = value; } while (0); } while (0); } while (0);
    KEEP(q0) KEEP(q1) KEEP(q2) KEEP(q3) KEEP(q4) KEEP(n0) KEEP(n1) KEEP(n2) KEEP(n3) KEEP(n4)
    KEEP(t0) KEEP(t1) KEEP(o) KEEP(t5) KEEP(t2)
}
