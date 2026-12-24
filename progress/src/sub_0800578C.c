typedef struct { u8 pad0[2]; u8 m2; u8 pad3[5]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; u8 padD[8]; u8 m15; u8 pad16[0xD]; u8 m23; } Spr;
typedef struct { u8 pad0[0x18]; Spr *m18; } Ent;
extern u32 gRelocBase;
extern u8 D_080226E8[];
u16 *sub_08004550(s32 id, int a, int b);
void screenRunUntilBPressed(void *msg);

u16 *sub_0800578C(Ent *o, u8 n, u16 x, u16 y) {
    u16 *h;
    u16 *r;
    Ent *e;
    Spr *s;
    u32 base;

    if (n > 3) {
        screenRunUntilBPressed(D_080226E8);
        for (;;) {
        }
    }
    h = sub_08004550(0x17, x, y);
    base = (u32)&gRelocBase;
    e = (Ent *)h;
    base = *(u32 *)base;
    if (e) {
        e = (Ent *)(u32)*(u16 *)e;
        if ((u32)e & 0x10000) e = 0;
        e = (Ent *)((u32)e + base);
    }
    r = h; h = (u16 *)e;
    s = e->m18;
    s->m8 = n;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
    e->m18->m2 = 0;
    e->m18->m15 = o->m18->m15;
    e->m18->m23 = o->m18->m23;
    return r;
}
