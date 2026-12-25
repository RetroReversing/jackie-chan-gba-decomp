#include "common.h"

typedef struct { u8 pad0[9]; u8 frame; u8 pad[2]; u8 flags; } Sprite;
typedef struct { u8 pad0[0x18]; Sprite *sprite; } Obj;
extern u32 gRelocBase;
extern u16 *D_03000A54, *D_03000A80, *D_03000A64;
extern u16 *D_03000A68[];
extern s32 D_03000A9C;
extern u32 D_03000A8C;
#define D_03000A48 (*(u8 *)0x03000A48)
extern u8 D_03000A49, D_03000A4A, D_03000A4B, D_03000A4C;

#define SPR(o) (((Obj *)(o))->sprite)
#define ADDBASE(o, b) if (o) { o = *(u16 *)(o); ZX(o) o += b; }
#define SLOT(o, b, i) b = (u32)D_03000A68; ZX(b) o = ((u32 *)b)[i]; b = (u32)bank; ZX(b) b = *(u32 *)b; ADDBASE(o, b)
#define ZB(x, k, v) if ((u16)(u32)(x) & (0x10000 << (k))) v = 0;
#define ZX(v) if ((u16)(v) & 0x10000) v = 0;
#define FLAGS(s) (((Sprite *)s)->flags)
#define SHOW(s, m, f) s = (u32)SPR(o3); m = 0xEF; f = FLAGS(s); ZX(f) do { m &= f; } while (0); ((Sprite *)s)->flags = m;
#define HIDE() t0 = (u32)SPR(o3); t1 = 0x10; o3 = FLAGS(t0); ZX(o3) t1 |= o3; ((Sprite *)t0)->flags = t1;
#define KEEP(v) dead = dead2 + (u32)(v); dead2 = dead;
#define COUNT(var, div) while (value > div - 1) { value -= div; var++; }

/* t0..t45: one local for each value the original keeps in a register. ZX/ZB: never true (a u16 has no bit 16);
 * KEEP: dead sums that keep a local's own copy through cse. */
/**
 * Splits a HUD counter into six decimal digits, from hundred-thousands down to ones, and writes each
 * to its sprite frame. Leading zeros are hidden, and the ones digit always shows. Called from
 * objInstallStepCallback.
 */
void hudDrawCounterDigits(void) {
    u32 t0, t1, value, o3, t4, t41, t42, t43, t44, t45;
    u32 *bank;
    u8 *d0, *d1, *d2, *d3, *q, *q1, *q2, *q3; u32 c = 0, c1 = 0, c2 = 0, c3 = 0;
    s32 shown;
    u32 dead, dead2 = 0x5A5A;

    t1 = (u32)&D_03000A54;
    t0 = (u32)&gRelocBase;
    do { t1 = *(u32 *)t1; } while (0);
    do { do { do { do { do { value = *(u32 *)t0; } while (0); } while (0); } while (0); } while (0); } while (0);
    ADDBASE(t1, value)
    do { bank = (u32 *)t0; } while (0);
    do { do { do { if (t1) { t1 = (u32)SPR(t1); t0 = 0xEF; do { o3 = FLAGS(t1); } while (0); ZX(o3) do { t0 &= o3; } while (0); ((Sprite *)t1)->flags = t0; } } while (0); } while (0); } while (0);
    t0 = (u32)&D_03000A80; t0 = *(u32 *)t0; t4 = (u32)bank; ZX(t4) t4 = *(u32 *)t4;
    ADDBASE(t0, t4) ZX(t0)
    if (t0) { t1 = (u32)SPR(t0); t0 = 0xEF; do { do { do { do { do { value = FLAGS(t1); } while (0); } while (0); } while (0); } while (0); } while (0); do { do { do { do { do { ZX(value) t0 &= value; } while (0); } while (0); } while (0); } while (0); } while (0); ((Sprite *)t1)->flags = t0; }
    t0 = (u32)&D_03000A64; t0 = *(u32 *)t0; o3 = (u32)bank; ZX(o3) o3 = *(u32 *)o3;
    ADDBASE(t0, o3) ZX(t0)
    if (t0) { t1 = (u32)SPR(t0); t0 = 0xEF; t4 = FLAGS(t1); ZX(t4) do { t0 &= t4; } while (0); ((Sprite *)t1)->flags = t0; }
    t1 = (u32)&D_03000A9C; t0 = -1; *(s32 *)t1 = t0;
    do { do { do { do { do { value = D_03000A8C; } while (0); } while (0); } while (0); } while (0); } while (0);
    do { do { do { do { do { shown = 0; } while (0); } while (0); } while (0); } while (0); } while (0);
    t1 = (u32)D_03000A68; o3 = *(u32 *)t1; t0 = (u32)bank; ZX(t0) t0 = *(u32 *)t0;
    ADDBASE(o3, t0)
    t0 = (u32)&D_03000A48; *(u8 *)t0 = shown;
    t4 = 100000 - 1; do { do { do { d0 = (u8 *)t0; } while (0); } while (0); } while (0);
    t1 = (u32)&D_03000A49; ZB(value, 1, t1) d1 = (u8 *)t1; t0 = (u32)&D_03000A4A; ZB(o3, 2, t0) d2 = (u8 *)t0; t1 = (u32)&D_03000A4B; ZB(bank, 3, t1) d3 = (u8 *)t1;
    if (value > t4) { do { q = d0; } while (0); do { c = 0; } while (0); do { t0 = -100000; do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { value += t0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); t0 = c + 1; c = t0; } while (value > t4); *q = t0; }
    if ((*d0) != 0 || shown != 0) {
        SHOW(t1, t0, t4) t1 = (*d0); ZX(t1) t0 = (u32)SPR(o3); ((Sprite *)t0)->frame = t1; shown = -1;
    } else { HIDE() }
    SLOT(o3, t41, 1)
    (*d1) = 0;
    t41 = 10000 - 1;
    if (value > t41) { q1 = d1; c1 = 0; do { t0 = -10000; value += t0; t0 = c1 + 1; c1 = t0; } while (value > t41); *q1 = t0; }
    if ((*d1) != 0 || shown != 0) {
        SHOW(t1, t0, t41) t0 = (u32)d1; ZX(t0) do { do { do { t1 = *(u8 *)t0; } while (0); } while (0); } while (0); ZX(t1) t0 = (u32)SPR(o3); ((Sprite *)t0)->frame = t1; shown = -1;
    } else { HIDE() }
    SLOT(o3, t42, 2)
    (*d2) = 0;
    t42 = 1000 - 1;
    if (value > t42) { q2 = d2; c2 = 0; do { t0 = -1000; value += t0; t0 = c2 + 1; c2 = t0; } while (value > t42); *q2 = t0; }
    if ((*d2) != 0 || shown != 0) {
        SHOW(t1, t0, t42) t0 = (u32)d2; ZX(t0) t1 = *(u8 *)t0; ZX(t1) t0 = (u32)SPR(o3); ((Sprite *)t0)->frame = t1; shown = -1;
    } else { HIDE() }
    SLOT(o3, t43, 3)
    (*d3) = 0;
    if (value > 99) { q3 = d3; c3 = 0; do { value -= 100; t0 = c3 + 1; c3 = t0; } while (value > 99); *q3 = t0; }
    t43 = (u32)d3; ZB(value, 4, t43)
    if (*(u8 *)t43 != 0 || shown != 0) {
        SHOW(t1, t0, t43) t0 = (u32)d3; ZX(t0) t1 = *(u8 *)t0; ZX(t1) t0 = (u32)SPR(o3); ((Sprite *)t0)->frame = t1; shown = -1;
    } else { HIDE() }
    SLOT(o3, t44, 4)
    D_03000A4C = 0;
    COUNT(D_03000A4C, 10)
    t44 = (u32)&D_03000A4C; ZB(value, 5, t44)
    if (*(u8 *)t44 != 0 || shown != 0) {
        SHOW(t1, t0, t44) t0 = (u32)&D_03000A4C; ZX(t0) do { do { t1 = *(u8 *)t0; } while (0); } while (0); ZX(t1) t0 = (u32)SPR(o3); ((Sprite *)t0)->frame = t1;
    } else { HIDE() }
    SLOT(o3, t45, 5)
    SHOW(t0, t1, t45)
    t0 = (u32)SPR(o3); do { do { do { do { do { do { do { do { ((Sprite *)t0)->frame = value; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    KEEP(c) KEEP(c1) KEEP(c2) KEEP(c3) KEEP(t0) KEEP(t1) KEEP(o3)
 KEEP(t4) KEEP(t41) KEEP(t42) KEEP(t43) KEEP(t44) KEEP(t45) KEEP(d0)
}
