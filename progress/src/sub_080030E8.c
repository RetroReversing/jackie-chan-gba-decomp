extern u32 gRelocBase;
extern u16 *gCurObjRef;
typedef struct { u8 pad0[0xC]; u8 flags; } Spr;
typedef struct { u8 pad0[0x18]; Spr *m18; } Obj;
static inline void *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; entry = (u16 *)((u32)entry + base); }
    return entry;
}
void sub_080030E8(void) {
    Obj *o = 0;
    o = resolve_entry(&gCurObjRef, &gRelocBase);
    ((volatile Obj *)o)->m18->flags |= 0x10;
}
