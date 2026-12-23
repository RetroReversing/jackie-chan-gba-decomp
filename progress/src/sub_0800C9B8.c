typedef struct Obj Obj;
typedef struct Rec { u8 m0; u8 m1; u8 pad2[0x1E]; u8 m20; u8 pad21[3]; struct Rec *m24; void (*m28)(Obj *); } Rec;
typedef struct { u8 pad[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct { u8 pad[0x2A]; u8 m2A; } Ent;
struct Obj { u8 pad[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *); u8 m28; u8 pad29[0x5B]; u16 *m84; };
void sub_0800522C(Obj *, s32, s32);
void sub_08009A10(Obj *);
void sub_0800CDD8(Obj *);
void sub_0800CF18(Obj *);
extern Rec *D_0300531C;
extern u32 D_03000000;
extern s32 D_03000C28;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & 0x10000) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

void sub_0800C9B8(Obj *o) {
    u32 f;
    Spr *s;
    Ent *e;
    Rec *g;

    f = (u32)(o->m28 << 29) >> 31;
    if (f) {
        D_0300531C = D_0300531C->m24;
        do { o->m24 = sub_0800CDD8;
        o->m20 = sub_08009A10;
        o->m20(o); } while (0);
        return;
    }
    s = o->m18;
    if (s->mC & 8) {
        g = D_0300531C;
        if (g->m1) {
            s->m8 = g->m1;
            s->m9 = 0;
            s->mB = 0;
            s->mC &= 0xF7;
            do { o->m24 = sub_0800CF18;
            o->m20 = sub_08009A10;
            o->m20(o); } while (0);
        } else {
            o->m20 = g->m28;
            if (D_03000C28 != 0 && g->m20 != 0) {
                if (o->m84)
                    e = (Ent *)resolve_entry(&o->m84, &D_03000000);
                else
                    e = 0;
                e->m2A++;
                if (e->m2A >= *(u16 *)0x08022686)
                    sub_0800522C(o, 0, 0);
            }
        }
    }
}
