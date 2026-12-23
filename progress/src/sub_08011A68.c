typedef struct { u8 pad0[4]; u8 flags4; u8 pad5[0x7B]; s32 m80; } Other;
typedef struct {
    u8 flags0; u8 pad1[0x1F]; s32 state; u8 pad24[5]; u8 flags29; u8 pad2A[0x5A]; u16 *handle;
} Obj;
extern u32 gRelocBase;
extern u8 gLinkedStateCountdown;

static inline u32 resolve_entry(u16 *h, u32 *anchor) {
    u32 p;
    u32 base;
    p = (u32)h;
    do { base = *anchor; } while (0);
    if (p) { p = *(u16 *)p; if (p & 0x10000) base = 0; p += base; }
    return p;
}

void sub_08011A68(Obj *obj) {
    u16 **slot = &obj->handle;
    u16 *h = *slot;
    Other *o = (Other *)resolve_entry(h, &gRelocBase);
    u8 f;
    s32 zero;
    if (h) {
        o->flags4 |= 2;
        o->m80 = 0;
        *slot = 0;
        obj->flags29 |= 8;
    }
    gLinkedStateCountdown = 0;
    zero = 0;
    f = 4;
    f |= obj->flags0;
    obj->state = zero;
    f |= 8;
    obj->flags0 = f;
}
