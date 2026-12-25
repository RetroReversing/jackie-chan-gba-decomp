#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 anim;
    u8 frame;
    u8 padA;
    u8 b;
    u8 flags;
    u8 padD;
    u16 x;
    u16 pad10;
    u16 y;
} Spr;
typedef struct {
    u8 pad0[0x18];
    Spr *spr;
} Obj;
typedef struct {
    u16 x0;
    u16 x2;
    u16 x4;
    u16 y;
    u16 x8;
    u16 yA;
} Pos;
typedef struct {
    u8 frames[4];
    u32 value;
} Snap;

extern u32 gRelocBase;
extern u16 *D_03000BE0;
extern u16 *D_03000B60[][3];
extern u16 *D_03000B88[];
extern u16 *D_03000B98[][6];
extern Snap gSaveSnapshot[][3];
typedef struct { u32 min[4]; u8 anim; } Tier;
extern Tier sTierThresholds[];
u16 *objSpawnEntity(s32);
u32 tierForValue(s32, u32);
u32 __udivsi3(u32, u32);
u32 __umodsi3(u32, u32);

#define RA(o, h) { o = (Obj *)(h); { u32 base = gRelocBase; if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } } }
#define RAF(o, h) { o = (Obj *)(h); { base = gRelocBase; if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } } }
#define RB(o, h) { o = (Obj *)(h); { u32 base = gRelocBase; if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } } }
#define RBF(o, h) { o = (Obj *)(h); { base = gRelocBase; if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } } }
#define RP(o, h) { u16 *q = (h); { u32 *pb = &gRelocBase; o = (Obj *)q; { base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } } } }
#define RPF(o, h) { u16 *q = (h); { u32 *pb = &gRelocBase; o = (Obj *)q; { base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } } } }
#define RQ(o, h) { u16 *q = (h); { u32 *pb = &gRelocBase; o = (Obj *)q; { u32 base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } } } }
#define RQF(o, h) { u16 *q = (h); { u32 *pb = &gRelocBase; o = (Obj *)q; { base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } } } }
#define RD(o, h) { u32 base; o = (Obj *)(h); do { base = gRelocBase; } while (0); if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } }
#define RDF(o, h) { o = (Obj *)(h); do { base = gRelocBase; } while (0); if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } }
#define RE(o, h) { u32 base; o = (Obj *)(h); do { base = gRelocBase; } while (0); if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } }
#define REF(o, h) { o = (Obj *)(h); do { base = gRelocBase; } while (0); if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } }
#define RS(o, h) { u16 *q = (h); { pb = &gRelocBase; o = (Obj *)q; { u32 base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } } } }
#define RSF(o, h) { u16 *q = (h); { pb = &gRelocBase; o = (Obj *)q; { base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } } } }
#define RT(o, h) { u16 *q = (h); { o = (Obj *)q; { u32 base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } } } }
#define RTF(o, h) { u16 *q = (h); { o = (Obj *)q; { base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } } } }
#define RU(o, h) { u16 *q = (h); { pb = &gRelocBase; o = (Obj *)q; { u32 base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } } } }
#define RUF(o, h) { u16 *q = (h); { pb = &gRelocBase; o = (Obj *)q; { base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } } } }
#define RV(o, h) { u16 *q = (h); { o = (Obj *)q; { u32 base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } } } }
#define RVF(o, h) { u16 *q = (h); { o = (Obj *)q; { base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } } } }

static inline Obj *r1(u16 *h) { u32 base = gRelocBase; if (h) h = (u16 *)(*h + base); return (Obj *)h; }
static inline Obj *r2(u16 *h) { u32 v = (u32)h; u32 *pb = &gRelocBase; u32 base = *pb; if (v) { v = *(u16 *)v; v += base; } return (Obj *)v; }
static inline Obj *r3(u16 **slot) { u16 *h = *slot; u32 base = gRelocBase; if (h) h = (u16 *)(*h + base); return (Obj *)h; }
static inline Obj *r4(u16 *h) { u32 *pb = &gRelocBase; u32 v = (u32)h; if (v) { v = *(vu16 *)v; v += *pb; } return (Obj *)v; }
static inline void initSpr(Obj *o, u8 anim) {
    Spr *s = o->spr;
    s->anim = anim;
    s->frame = 0;
    s->b = 0;
    s->flags = 0xF7 & s->flags;
}

#define ZB(x, k, v) if ((u16)(u32)(x) & (0x10000 << (k))) v = 0;
#define NP(o, h, k) { u16 *q = (h); { u32 *p_ = &gRelocBase; u32 w = (u32)q; base = *p_; if (w) { w = *(u16 *)w; ZB(w, k, w) w += base; } o = (Obj *)w; } }
#define NQ(o, h, k) { u16 *q = (h); { u32 *p_ = &gRelocBase; o = (Obj *)q; base = *p_; if (o) { o = (Obj *)(u32)*(u16 *)o; ZB(o, k, o) o = (Obj *)((u32)o + base); } } }
#define NR(o, h, k) { u16 *q = (h); { bb = (u32)&gRelocBase; o = (Obj *)q; base = *(u32 *)bb; if (o) { o = (Obj *)(u32)*(u16 *)o; ZB(o, k, o) o = (Obj *)((u32)o + base); } } }
#define NS(o, h, k) { u16 *q = (h); { o = (Obj *)q; bb = *(u32 *)bb; if (o) { o = (Obj *)(u32)*(u16 *)o; ZB(o, k, o) o = (Obj *)((u32)o + bb); } } }
#define KEEP(v) dead = dead2 + (u32)(v); dead2 = dead;
/**
 * Builds the sprite entities for one HUD panel when it is shown: a tier badge, the saved snapshot
 * values drawn as digit sprites, and the rows of sprites that frame them. The body is written around
 * the exact register use the match needs, so its macros and wrappers are kept as they are. id selects
 * the tier and pos gives where the panel sits on screen.
 */
void hudBuildPanelSprites(u8 id, Pos *pos) {
    Obj *obj;
    u32 i, bank, t7, t0, t1, t2, t6;
    u32 ix, b1, b2, b4, sv, b12, b8, b16, row;
    u32 dead, dead2 = 0x5A5A;

    if (id > 13)
        return;
    { u32 base, *pb; RUF(obj, D_03000BE0 = objSpawnEntity(0xF)); }
    t1 = (u32)obj->spr; t0 = pos->x8; t2 = 0; ((Spr *)t1)->x = t0;
    obj->spr->y = pos->yA;
    { t1 = (u32)sTierThresholds; ZB(t1, 0, t1) i = id; ZB(t1, 1, i) t0 = i << 2; t0 += i; t0 <<= 2; t0 += t1; t0 = ((Tier *)t0)->anim; t1 = (u32)obj->spr; ((Spr *)t1)->anim = t0; ((Spr *)t1)->frame = t2; ((Spr *)t1)->b = t2; t0 = 0xF7; t7 = ((Spr *)t1)->flags; ZB(t7, 2, t7) do { t0 &= t7; } while (0); ((Spr *)t1)->flags = t0; }
    bank = 0;
    t0 = i << 1; t0 += i; t0 <<= 3; ix = t0;
    do {
        do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { i = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); t0 = bank << 1; ZB(t0, 0, t0) b2 = t0; t1 = bank << 4; ZB(t1, 1, t1) do { do { do { do { do { do { do { do { do { do { do { do { b16 = t1; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); t2 = bank << 3; ZB(t2, 2, t2) do { do { do { do { do { do { do { do { b8 = t2; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
        t7 = bank << 2; ZB(t7, 3, t7) b4 = t7; t0 = bank + 1; ZB(t0, 4, t0) b1 = t0;
        t1 = b2; ZB(t0, 11, t1) t0 = t1 + bank; t0 <<= 2; ZB(t0, 6, t0) b12 = t0;
        do {
            t0 = 0xE; ZB(i, 12, t0) sv = bank; 
            t0 = (u32)objSpawnEntity(t0);
            t1 = i << 2; t2 = b12; ZB(t1, 13, t2) t1 += t2; t7 = (u32)D_03000B60; ZB(t0, 0, t7) t1 += t7; *(u32 *)t1 = t0;
            t6 = (u32)&gRelocBase; ZB(t1, 1, t6) obj = (Obj *)t0; t1 = *(u32 *)t6;
            if (obj) { obj = (Obj *)(u32)*(u16 *)obj; ZB(obj, 2, obj) obj = (Obj *)((u32)obj + t1); }
            obj->spr->x = pos->x0 + (i * 8 + i);
            t1 = (u32)obj->spr; t7 = (u32)pos; ZB(t6, 14, t7) t0 = ((Pos *)t7)->y; t0 += b16; ((Spr *)t1)->y = t0;
            t1 = (u32)obj->spr; t2 = b8; ZB(obj, 5, t2) t0 = i + t2; t7 = ix; ZB(t0, 3, t7) t0 += t7; t2 = (u32)gSaveSnapshot; ZB(t0, 4, t2) t0 += t2; t0 = *(u8 *)t0; ((Spr *)t1)->frame = t0;
            i = (u8)(i + 1);
            bank = sv; 
        } while (i <= 2);
        t0 = (u32)objSpawnEntity(0xE);
        t1 = (u32)D_03000B88; i = b4; ZB(t0, 10, i) t1 = i + t1; *(u32 *)t1 = t0;
        obj = (Obj *)t0; do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { t6 = *(u32 *)t6; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
        if (obj) { obj = (Obj *)(u32)*(u16 *)obj; ZB(obj, 5, obj) obj = (Obj *)((u32)obj + t6); }
        t0 = t7; ZB(t1, 12, t0) t0 += b8; t7 = (u32)&gSaveSnapshot[0][0].value; ZB(obj, 6, t7) t0 += t7; t1 = *(u32 *)t0;
        {
            t0 = tierForValue(id, t1); t0 <<= 24;
            t2 = (u32)obj->spr; do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { i = (u32)pos; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); t1 = *(u16 *)(i + 2); ((Spr *)t2)->x = t1;
            t2 = (u32)obj->spr; t1 = pos->y; t1 += b16; t1 -= 16; ((Spr *)t2)->y = t1;
            t7 = 0x80; t7 <<= 18; ZB(t1, 9, t7) t0 += t7; t0 >>= 24; t1 = (u32)obj->spr; ((Spr *)t1)->anim = t0; t0 = 0; ZB(obj, 15, t0) ((Spr *)t1)->frame = t0; ((Spr *)t1)->b = t0; t0 = 0xF7; t2 = ((Spr *)t1)->flags; ZB(t2, 11, t2) do { t0 &= t2; } while (0); ((Spr *)t1)->flags = t0;
        }
        t7 = 1; do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { i = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);  bank = sv;
        while (1) { t0 = t7 << 2; t0 += t7; t7 = t0 << 1; i = (u8)(i + 1); if (i > 5) break; }
        t0 = ix; t0 += b8; if ((u16)t0 & (0x10000 << 7)) { i = 0; t0 = 0; } else i = (u32)&gSaveSnapshot[0][0].value; t0 += i; t0 = *(u32 *)t0; t1 = t7; ZB(t0, 13, t1) sv = bank; ZB(t1, 12, sv)
        t6 = __umodsi3(t0, t1);
        i = 0; bank = sv;
        t1 = b2; ZB(t6, 15, t1) t0 = t1 + bank; t0 <<= 3; row = t0;
        do {
            t0 = (u32)objSpawnEntity(0xE);
            t1 = i << 2; t1 += row; t2 = (u32)D_03000B98; ZB(t0, 8, t2) t1 += t2; *(u32 *)t1 = t0;
            t1 = (u32)&gRelocBase; ZB(t7, 9, t1) obj = (Obj *)t0; t1 = *(u32 *)t1;
            if (obj) { obj = (Obj *)(u32)*(u16 *)obj; ZB(obj, 10, obj) obj = (Obj *)((u32)obj + t1); }
            t1 = (u32)obj->spr; t0 = i << 3; bank = (u32)pos; ZB(t6, 13, bank) bank = ((Pos *)bank)->x4; t0 = bank + t0; ((Spr *)t1)->x = t0;
            obj->spr->y = pos->y + b16;
            t7 = __udivsi3(t7, 10);
            t0 = 0; t1 = i + 1;
            while (t6 >= t7) { t6 -= t7; t0 = (u8)(t0 + 1); }
            { Spr *s = obj->spr; if (t0) s->frame = t0 + 0x19; else s->frame = 0x23; }
            i = (u8)t1;
        } while (i <= 5);
        bank = b1; ZB(t6, 14, bank) t0 = bank << 24; bank = t0 >> 24;
    } while (bank <= 2);
    KEEP(ix) KEEP(b2) KEEP(b4) KEEP(b1) KEEP(sv) KEEP(b12) KEEP(b8) KEEP(b16) KEEP(row)
    KEEP(t0) KEEP(t1) KEEP(t2) KEEP(t6) KEEP(t7) KEEP(i) KEEP(bank) KEEP(obj)
}
