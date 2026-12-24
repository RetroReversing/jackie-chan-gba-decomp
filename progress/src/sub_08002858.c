typedef struct { u8 pad0[2]; u8 frame; u8 pad3[9]; u8 flags; } Sprite;
typedef struct { u8 pad0[0x18]; Sprite *sprite; } Obj;
u16 *spriteCreateAt(s32, s32, s32);
extern u32 gRelocBase;
extern u16 *D_03000A84;
extern u16 *D_03000A88;
#define ZX(v) if ((u16)(u32)(v) & 0x10000) v = 0;
#define KEEP(v) dead = dead2 + (u32)(v); dead2 = dead;
#define SPR(h) (((Obj *)(h))->sprite)
void sub_08002858(void) {
    u32 h, r1, r4, r5, r6, zero;
    Sprite *s, *s2;
    u32 dead, dead2 = 0x5A5A;
    h = (u32)spriteCreateAt(0x16, 0xD5, 0xC);
    r1 = (u32)&D_03000A84; *(u32 *)r1 = h;
    r6 = (u32)&gRelocBase;
    r1 = *(u32 *)r6;
    if (h) { h = *(u16 *)h; ZX(h) h += r1; }
    s = SPR(h); do { r4 = 0x20; } while (0); do { zero = 0; } while (0);
    r1 = s->flags; ZX(r1) r1 |= r4; s->flags = r1;
    s = SPR(h); r5 = 0x10;
    r1 = s->flags; do { do { ZX(r1) r1 |= r5; } while (0); } while (0); s->flags = r1;
    h = (u32)SPR(h); ((Sprite *)h)->frame = zero;
    h = (u32)spriteCreateAt(0x13, 0xBD, 0xC);
    r1 = (u32)&D_03000A88; *(u32 *)r1 = h;
    r6 = *(u32 *)r6;
    if (h) { h = *(u16 *)h; ZX(h) h += r6; }
    s2 = SPR(h); s = (Sprite *)(u32)s2->flags; ZX(s) r4 |= (u32)s; s2->flags = r4;
    s = SPR(h); r1 = s->flags; ZX(r1) r1 |= r5; s->flags = r1;
    s2 = SPR(h); h = 1; s2->frame = h;
    KEEP(zero) KEEP(r1) KEEP(r6) KEEP(s) KEEP(s2) KEEP(h)
}
