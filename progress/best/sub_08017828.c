typedef struct { u8 pad[0xC]; u8 flags; } M18;
typedef struct { u8 m0; u8 p1[0x17]; M18 *m18; u8 p2[4]; s32 m20; } Obj;
typedef struct { u8 p0[0x18]; M18 *m18; u8 p1[0xC]; u8 m28; u8 p2[0x37]; s32 m60; u8 p3[4]; s32 m68; s32 m6C; } Rec;
extern u16 *curActorPtr;
extern u32 gRelocBase;
static inline Rec *resolve(u16 **slot, u32 *anchor) {
    u16 *h;
    u32 base;
    h = *slot;
    base = *anchor;
    if (h) {
        h = (u16 *)(u32)*h;
        if ((u32)h & 0x10000) h = 0;
        h = (u16 *)((u32)h + base);
    }
    return (Rec *)h;
}
void sub_08017828(Obj *o) {
    Rec *r = resolve(&curActorPtr, &gRelocBase);
    u32 k; u32 p;
    r->m68 = 0;
    r->m6C = 0;
    p = (u32)&r->m28;
    k = 2 | *(u8 *)p;
    *(u8 *)p = k;
    p = (u32)r->m18;
    k = 0x10 | ((M18 *)p)->flags;
    ((M18 *)p)->flags = k;
    k = 0x4100;
    r->m60 = k;
    k = 4;
    p = o->m0;
    k |= p;
    o->m20 = 0;
    p = 8;
    k |= p;
    o->m0 = k;
}
