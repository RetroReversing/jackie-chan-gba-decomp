typedef struct { u8 pad[0x5C]; volatile u32 m5C; } Obj;
extern u16 *curActorPtr;
extern u32 gRelocBase;
s32 sub_08014298(Obj *, s32);
s32 sub_08014354(Obj *, s32);
static inline void *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}
s32 sub_08014B34(Obj *a, s32 b) {
    Obj *o = 0; s32 r; o = resolve_entry(&curActorPtr, &gRelocBase); if (a->m5C < o->m5C) r = sub_08014354(a, b); else r = sub_08014298(a, b); return r;
}
