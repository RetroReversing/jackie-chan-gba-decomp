struct Sub { u8 pad[0xE]; u16 unkE; u16 unk10; u16 unk12; };
struct Obj { u8 pad[0x18]; struct Sub *unk18; };
extern u32 gRelocBase;
u16 *objSpawnEntity(s32);
static inline void set(u16 **slot, u16 x, u16 y) {
    u32 base = (u32)&gRelocBase;
    u16 *e = *slot;
    base = *(u32 *)base;
    if (e) { e = (u16 *)(u32)*e; e = (u16 *)((u32)e + base); }
    base = (u32)((struct Obj *)e)->unk18;
    ((struct Sub *)base)->unkE = x;
    e = (u16 *)((struct Obj *)e)->unk18;
    ((struct Sub *)e)->unk12 = y;
}
u16 *spriteCreateAt(s32 id, int a, int b) {
    int x = (u16)a, y = (u16)b;
    u16 *h = objSpawnEntity(id);
    set(&h, x, y);
    return h;
}
