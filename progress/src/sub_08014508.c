typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; u8 padD[3]; u8 m10; } Spr;
typedef struct { u8 pad0[4]; u8 m4; u8 pad5[0x13]; Spr *m18; u8 pad1C[0x64]; s32 m80; } Ent;
typedef struct { u8 m0; u8 pad1[0x1F]; s32 m20; u8 pad24[0x60]; u16 *m84; } Obj;
extern u32 D_03000000;
extern u8 D_03005124;
void sub_08014508(Obj *o) {
    u16 **slot = &o->m84;
    u16 *e = *slot;
    u16 *raw = e;
    u32 base;
    Ent *p;
    Spr *s;
    s32 zero;
    u8 k;
    base = D_03000000;
    if (e) {
        e = (u16 *)(u32)*e;
        if ((u32)e & 0x10000)
            e = 0;
        e = (u16 *)((u32)e + base);
    }
    p = (Ent *)e;
    if (raw) {
        p->m18->m10 &= 0xF7;
        s = p->m18;
        e = (u16 *)(u32)s->m8;
        if ((u32)e != 8) {
            s->m8 = 8;
            s->m9 = 0;
            s->mB = 0;
            s->mC &= 0xF7;
        }
        p->m4 |= 2;
        p->m80 = 0;
        *slot = 0;
    }
    D_03005124 = 0;
    zero = 0;
    e = (u16 *)(u32)o->m0;
    k = 4;
    k |= (u32)e;
    o->m20 = zero;
    o->m0 = k | 8;
}
