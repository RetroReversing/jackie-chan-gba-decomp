typedef struct { u8 pad[0xC]; u8 mC; } Spr;
typedef struct { u8 m28; } Flags;
typedef struct Obj Obj;
struct Obj { u8 pad[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[4]; union { u8 m28; struct { s8 a0 : 1; s8 a1 : 1; s8 a2 : 1; s8 b3 : 1; } f; } u; u8 pad2C[0x58]; u16 *m84; };
void sub_0800B0E0(Obj *);
void sub_0800C728(Obj *);
void sub_0800D0AC(Obj *);
void sub_0800BD7C(Obj *);
extern u32 D_03000000;
extern u16 D_03004FD0;
extern u16 D_03004FD4;

static inline u16 fwd4(Obj *o) { u16 k; if (o->m18->mC & 1) k = D_03004FD4 & 0x10; else k = D_03004FD4 & 0x20; return k; }
static inline u16 fwd0(Obj *o) { u16 k; if (o->m18->mC & 1) k = D_03004FD0 & 0x10; else k = D_03004FD0 & 0x20; return k; }

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & 0x10000) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}


void sub_0800B158(Obj *arg) {
    Obj *o = arg;
    u16 *e;
    Spr *s;

    if (o->m84)
        e = resolve_entry(&o->m84, &D_03000000);
    else
        e = 0;
    if (e == 0) {
        if (fwd4(o) && (D_03004FD4 & 2))
            o->m20 = sub_0800D0AC;
        else if (fwd4(o) && (D_03004FD4 & 1))
            o->m20 = sub_0800C728;
        else if (fwd0(o))
            o->m20 = sub_0800B0E0;
    }
    s = o->m18;
    if (s->mC & 8) {
        if (s->mC & 1)
            s->mC &= 0xFE;
        else
            s->mC |= 1;
        if ((s32)(o->u.m28 << 28) < 0) {
            s32 m = -9;
            m &= o->u.m28;
            o->u.m28 = m;
        } else {
            s32 m = 8;
            m |= o->u.m28;
            o->u.m28 = m;
        }
        sub_0800BD7C(arg);
    }
}
