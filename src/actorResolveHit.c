#include "common.h"

typedef struct { u8 type; u8 rest[4]; } __attribute__((packed)) Box;
typedef struct { u8 pad0[2]; u8 count; u8 pad3[9]; Box boxes[1]; } BoxHdr;
typedef struct { u8 pad0[2]; u8 m2; u8 pad3[5]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; u8 padD[8]; u8 m15; u8 pad16[0xD]; u8 m23; } Spr;
typedef struct { u8 pad0[0x10]; s32 m10; u8 pad14[4]; Spr *m18; u8 pad1C[0xC]; u8 b0_2 : 3; u8 b3 : 1; u8 b4 : 4; u8 pad29[2]; u8 m2B; u8 pad2C[0x30]; s32 m5C; u8 pad60[8]; s32 m68; u8 pad6C[0x14]; s32 m80; u8 pad84[0x54]; u8 d8; } Obj;
typedef struct { s32 a; s32 b; } Rect;
BoxHdr *spriteGetFrameData(void *, Spr *);
void sub_08005720(Spr *, Box *, Rect *);
void rectOverlapCenter(Rect *, Rect *, u16 *, u16 *);
u16 *sub_08004550(s32, u16, u16);
void actorOnHit(Obj *, Obj *, u8);
void spriteSetPaletteTable(void *, Spr *, s32);
void sub_08018F94(s32);
extern u32 gRelocBase;
extern u8 gRecordPool;

static inline Box *findBox(Spr *s, s32 type) {
    BoxHdr *h = spriteGetFrameData(&gRecordPool, s);
    u8 i;
    u8 n;
    Box *p;
    n = h->count;
    if (n == 0) return 0;
    p = h->boxes;
    i = 0;
    do {
        if (p->type == type) return p;
        i++;
        p++;
    } while (i < n);
    return 0;
}

static inline Obj *resolve(u16 *h, u32 *anchor) {
    u32 base;
    Obj *o;
    o = (Obj *)h;
    do { base = *anchor; } while (0);
    if (o) o = (Obj *)(*(u16 *)o + base);
    return o;
}

static inline void setAnim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

static inline u16 *spawn(u16 x, u16 y, s32 n) {
    return sub_08004550(0x17, x, y);
}
/**
 * Resolves a hit from actor a on actor b. It does nothing if a is disabled, if both actors share an
 * owner, or if b has no hit power. Otherwise it turns a to face b; for the special attack states it
 * spawns a hit effect where the two boxes meet, and for others it applies the normal hit. Finally it
 * clears b's hit power.
 */
void actorResolveHit(Obj *a, Obj *b) {
    u8 dead_count_0;
    u8 dead_count_1;
    u8 dead_count_2;
    u8 dead_count_3;
    s32 flip;
    s32 dir;
    s32 anim;
    s32 face;
    u8 n;
    Spr *s;
    u16 x;
    u16 y;
    Rect rb;
    Rect ra;
    u16 *h;
    Obj *o;
    Box *box;
    u32 base;
    u32 *anchor;
    dead_count_0 = 0;
    dead_count_1 = 0;
    dead_count_2 = 0;
    dead_count_3 = 0;

    if ((a->d8 << 31) != 0) return;
    if (b->m80 == a->m10) return;
    if (b->m2B == 0) return;
    flip = 0;
    dir = 0;
    switch (a->m18->m8) {
    case 0x33: case 0x34: case 0x35: case 0x36: case 0x37: case 0x38:
        dir--;
        break;
    }
    if (dir != 0) {
        s32 d;
        d = -a->m5C + b->m5C;
        if (a->m18->mC & 1) d = -d;
        if (d > 0) flip = -1;
    }
    if (flip == 0) {
        actorOnHit(a, b, b->m2B);
    } else {
        if (!(a->m18->mC & 1)) face = 1; else face = 0;
        a->b3 = face;
        a->m68 = 0x100;
        box = findBox(b->m18, 1);
        if (!box) box = findBox(b->m18, 0);
        sub_08005720(b->m18, box, &rb);
        box = findBox(a->m18, 0);
        sub_08005720(a->m18, box, &ra);
        rectOverlapCenter(&rb, &ra, &x, &y);
        h = spawn(x, y, anim = 3);
        anchor = &gRelocBase;
        do {
        o = (Obj *)h;
        do { base = *anchor; } while (0);
        if (o) {
            o = (Obj *)(u32)*(u16 *)o;
            if ((u32)o & 0x10000) o = 0;
            o = (Obj *)((u32)o + base);
        }
        } while (0);
        dead_count_0++; dead_count_1++; dead_count_2++; dead_count_3++;
        do { do { do { do { setAnim(o->m18, anim); } while (0); } while (0); } while (0); } while (0);
        do { o->m18->m2 = 0; } while (0);
        do { o->m18->m15 = b->m18->m15; } while (0);
        do { o->m18->m23 = b->m18->m23; } while (0);
        do { anchor = (u32 *)*anchor; } while (0);
        if (h) {
        h = (u16 *)(u32)*h;
        if ((u32)h & 0x10000) h = 0;
        h = (u16 *)((u32)h + (u32)anchor);
    }
        spriteSetPaletteTable(&gRecordPool, ((Obj *)h)->m18, 0x31);
        dead_count_0 = (u8)(u32)o;
        sub_08018F94(0x21);
    }
    b->m2B = 0;
}
