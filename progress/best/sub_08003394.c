typedef struct { u8 pad[0xC]; u8 flags; } M18;
typedef struct { u8 pad[0x18]; M18 *m18; } Rec;
typedef struct { u16 *handle; u8 pad[4]; u16 value; } Obj;
extern u32 D_03000000;
static inline Rec *resolve(u16 **slot) {
    u32 base = (u32)&D_03000000;
    u16 *h = *slot;
    do { base = *(u32 *)base; } while (0);
    if (h) h = (u16 *)(*h + base);
    return (Rec *)h;
}
void sub_08003394(Obj *arg0) {
    resolve(&arg0->handle)->m18->flags |= 0x40;
    *(u16 *)0x04000052 = ((arg0->value >> 8) << 8) | (arg0->value >> 8);
}
