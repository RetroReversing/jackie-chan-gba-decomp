typedef struct { u8 pad0[0xE]; u16 mE; u8 pad10[0x13]; u8 m23; } Spr;
typedef struct { u8 pad0[0x16]; u16 m16; } Ent;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[4];
    u8 f0:1; u8 f1:2; u8 f3:1; u8 f4:1; u8 f5:1;
    u8 pad29[0x3F]; s32 m68; s32 m6C; s32 m70;
};
extern u16 *D_03003E1C;
extern u32 D_03000000;
extern struct { u8 pad0[0xC]; Ent *t[1]; } D_03003E30;
extern u8 D_03003E80;
void sub_080031E8(u32);
static inline s32 InRange(u16 v, u16 lo, u16 hi) {
    s32 r = 0;
    if (v > lo && v < hi)
        r--;
    return r;
}
u8 sub_080181F4(Obj *, u16 *, u32, u32, u32, u32);
void sub_08015050(Obj *);
void sub_08015090(Obj *);

void sub_08014C88(Obj *o) {
    u16 **slot = &D_03003E1C;
    u32 *anchor = &D_03000000;
    u16 *e = *slot;
    u32 base;
    Spr *s;
    u16 lo, hi;
    u32 k;
    do { base = *anchor; } while (0);
    if (e) {
        e = (u16 *)(u32)*e;
        if ((u32)e & 0x10000)
            e = 0;
        e = (u16 *)((u32)e + base);
    }
    s = o->m18;
    lo = D_03003E30.t[s->m23]->m16 + 0xF;
    hi = lo + 0xD2;
    do {
    if (InRange(s->mE, lo, hi)) {
        if (D_03003E80 == 1) {
            sub_080031E8(0x1E);
            o->m20 = sub_08015050;
        } else {
            sub_080031E8(0x1F);
            o->m20 = sub_08015090;
        }
    }
    o->m68 = 0;
    o->m70 = 0;
    k = sub_080181F4(o, e, 0x1E, 4, 0, 0);
    if (k & 1) {
        o->f3 = 1;
        o->m68 = 0x80;
    } else if (k & 2) {
        o->f3 = 0;
        o->m68 = 0x80;
    }
    if (k & 8) {
        o->f5 = 0;
        o->m70 = 0x80;
    } else if (k & 4) {
        o->f5 = 1;
        o->m70 = 0x80;
    }
    } while (0);
}
