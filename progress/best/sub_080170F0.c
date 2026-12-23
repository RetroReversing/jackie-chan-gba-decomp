typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Ent {
    u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(void); u8 pad24[4];
    u8 m28_0:3; s8 flip:1; u8 m28_4:1; u8 m28_5:2; u8 m28_7:1;
    u8 m29_0:1; u8 m29_1:7;
    u8 pad2A[0x3A]; s32 m64; s32 m68;
} Ent;
extern u32 gRelocBase;
extern u16 *curActorPtr;
void sub_080182B4(Ent *a, Ent *b);
void objUpdateLinkedChild(void);

static inline Ent *resolve(u16 **slot) {
    u32 base = (u32)&gRelocBase;
    u16 *h = *slot;
    u16 *e = h;
    base = *(u32 *)base;
    if (h) { e = (u16 *)(u32)*e; e = (u16 *)((u32)e + base); }
    return (Ent *)e;
}

static inline void setAnim(Spr *s, int n) {
    s->m8 = n;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

void sub_080170F0(Ent *o) {
    Ent *t = resolve(&curActorPtr);
    Ent *e = t;
    setAnim(o->m18, 4);
    sub_080182B4(e, o);
    e->m18->mC &= 0xEF;
    { int v = 0; if (!e->flip) v = 1; e->flip = v; }
    e->m68 = 0x500;
    e->m64 = o->m64;
    e->m28_4 = 0;
    e->m28_7 = 1;
    e->m29_0 = 1;
    o->m20 = objUpdateLinkedChild;
}
