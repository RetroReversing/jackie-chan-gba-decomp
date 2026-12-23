typedef struct Obj Obj;
typedef struct Rec { u8 pad0[0x20]; u8 m20; u8 pad21[7]; void (*m28)(Obj *); } Rec;
typedef struct { u8 pad[0x2A]; u8 m2A; } Ent;
struct Obj { u8 pad[0x20]; void (*m20)(Obj *); u8 pad24[0x60]; u16 *m84; };
void sub_0800522C(Obj *, s32, s32);
extern Rec *scriptCursor;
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

void sub_0800CF18(Obj *o) {
    Ent *e;
    Rec *g;

    g = scriptCursor;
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
