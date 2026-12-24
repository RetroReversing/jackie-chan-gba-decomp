typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct { u8 pad0[8]; u8 b8; u8 b9; u8 bA; u8 bB; u8 flags; } Anim;
typedef struct Obj { u8 pad0[0x18]; Anim *anim; u8 pad1C[4]; u32 state; u8 pad24[4]; u8 b0:1; u8 rest:7; u8 pad29[0x43]; u32 unk6C; u8 pad70[0x14]; u16 *handle; u8 pad88[0x54]; u8 unkDC; } Obj;
extern u32 D_03000000;

void sub_0800B96C(Obj *obj) {
    Obj *self = obj;
    u32 p;
    { u16 *h = obj->handle; if (h) { u32 base; u32 *anchor = &D_03000000; p = (u32)h; do { base = *anchor; } while (0); if ((u16)p & 0x10000) p = 0; if (p) { p = *(u16 *)p; if ((u16)p & 0x10000) p = 0; p += base; } if ((u16)base & 0x20000) ((DeadEnd *)base)(); } else { p = 0; } }
    obj->b0 = 0;
    obj->unk6C = 0;
    obj->unkDC = 0xFF;
    if (!p) {
        Anim *a = self->anim;
        a->b8 = 4;
        a->b9 = 0;
        a->bB = 0;
        a->flags &= 0xF7;
    }
    obj->state = 0x0800B675;
}

