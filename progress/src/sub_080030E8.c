extern u32 D_03000000;
extern u16 *D_03000A60;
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
    o = resolve_entry(&D_03000A60, &D_03000000);
    ((volatile Obj *)o)->m18->flags |= 0x10;
}
