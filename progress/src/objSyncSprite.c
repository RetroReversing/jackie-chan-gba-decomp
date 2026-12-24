typedef struct { u8 pad0[0xC]; u8 flags; u8 mD; u16 mE; u8 pad10; u8 m11; u16 m12; u8 pad14; u8 m15; u8 pad16[0xD]; u8 m23; } Spr;
typedef struct Obj {
    u8 b0 : 2; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 3;
    u8 kind;
    u8 m2;
    u8 pad3[0x15];
    Spr *spr;
    u8 pad1C[0xC];
    u8 c0 : 1; u8 c1 : 1; u8 c2 : 1; u8 c3 : 5;
    u8 pad29[0x2F];
    u32 m58;
    u32 m5C;
    u32 m60;
    u32 m64;
    u8 pad68[0x1C];
    u16 *link;
    u8 pad88[0x50];
    u8 mD8;
} Obj;
extern u32 gRelocBase;
extern u32 gMotionLimit;
s32 sub_0800A514(Obj *, void *);

void objSyncSprite(Obj *o) {
    Spr *s = o->spr;
    u32 lim;
    Obj *p;
    u32 v;
    u32 base;
    u32 *bank;

    s->mE = o->m5C >> 8;
    s->mD = o->m5C;
    lim = gMotionLimit;
    s->m12 = (lim - o->m64 - o->m60) >> 8;
    s->m11 = lim - o->m64 - o->m60;
    o->c2 = 0;
    if (o->link) {
        bank = &gRelocBase; p = (Obj *)o->link; do { base = *bank; } while (0); if ((u16)(u32)p & 0x10000) p = 0; if (p) { p = (Obj *)(u32)*(u16 *)p; if ((u16)(u32)p & 0x10000) p = 0; p = (Obj *)((u32)p + base); }
        if ((u16)(u32)p & 0x10000) p = 0;
        if (p && p->kind == 4) {
            p->m5C = o->m5C;
            p->m60 = o->m60;
            p->m64 = o->m64 ? o->m64 - 1 : 0;
            if (o->spr->flags & 1)
                p->spr->flags |= 1;
            else
                p->spr->flags &= 0xFE;
            if (o->spr->flags & 2)
                p->spr->flags |= 2;
            else
                p->spr->flags &= 0xFD;
            if (o->spr->flags & 4)
                p->spr->flags |= 4;
            else
                p->spr->flags &= 0xFB;
            if (o->kind == 3) {
                if ((u32)o->mD8 << 31) {
                    if (!(o->spr->flags & 0x10))
                        p->spr->flags &= 0xEF;
                    else
                        p->spr->flags |= 0x10;
                }
            } else {
                if (!(o->spr->flags & 0x10))
                    p->spr->flags &= 0xEF;
                else
                    p->spr->flags |= 0x10;
            }
            p->spr->m23 = o->spr->m23;
            p->spr->m15 = o->spr->m15;
        }
    }
    if (o->m2 != *(u8 *)0x08022A97 && (s32)(*(u8 *)o << 27) < 0 && sub_0800A514(o, (void *)0x03003E30) && (!(u32)(*((u8 *)o + 0x28) << 31) || (o->m58 & 1)))
        o->b2 = 1;
}
