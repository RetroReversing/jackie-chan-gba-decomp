extern u32 D_03000000;
extern u16 *D_03003E1C;
extern void sub_0800C31C(void);
extern void sub_08019918(void);

struct Sub { u8 pad0[0xC]; u8 flags; };
struct Obj {
    u8 pad0[0x18];
    struct Sub *sub;
    u8 pad1C[4];
    void (*cb)(void);
    u8 pad24[4];
    u8 b0 : 3;
    u8 b3 : 1;
    u8 pad29[0x3F];
    s32 x68;
    s32 x6C;
    s32 x70;
};

static inline void *Resolve(u16 **slot)
{
    u16 **s = slot;
    u32 *base = &D_03000000;
    u32 p;
    u32 b;
    p = (u32)*s;
    do { b = *base; } while (0);

    if (p != 0) {
        p = *(u16 *)p;
        if (p & 0x10000)
            p = 0;
        p += b;
    }
    return (void *)p;
}

void sub_080192CC(struct Obj *arg0)
{
    struct Obj *o = Resolve((u16 **)0x03003E1C);

    o->x68 = 0;
    o->x6C = 0;
    o->x70 = 0;
    o->cb = sub_0800C31C;
    if (!(arg0->sub->flags & 1)) {
        o->b3 = 1;
        o->sub->flags |= 1;
    } else {
        o->b3 = 0;
        o->sub->flags &= 0xFE;
    }
    arg0->cb = sub_08019918;
}
