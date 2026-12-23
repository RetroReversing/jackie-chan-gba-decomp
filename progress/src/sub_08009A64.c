extern u32 gRelocBase;
extern u16 *curActorPtr;
typedef struct { u8 pad0[0xC]; u8 flags; } Spr;
typedef struct { u8 pad0[0x18]; Spr *m18; u8 pad1C[0x40]; u32 m5C; } Obj;
static inline void *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; if ((u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}
void sub_08009A64(Obj *a) { Obj *o = 0; o = resolve_entry(&curActorPtr, &gRelocBase); if (a->m5C < ((volatile Obj *)o)->m5C) a->m18->flags &= 0xFE; else a->m18->flags |= 1; }
