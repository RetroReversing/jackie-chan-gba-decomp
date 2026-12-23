typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; u8 padD; u16 mE; u8 pad10[2]; u16 m12; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x18]; Spr *m18; };
u16 *sub_08004258(s32);
void sub_0800446C(void);
void sub_080048A4(s32);
void sub_08004980(void);
void sub_0800E80C(void);
void sub_0800E9BC(void);
void sub_0800ECC4(void);
s32 sub_0800EEDC(void);
void sub_0801BE90(void *, s32);
extern u32 D_03000000;
extern u8 D_03004B20;
extern u16 D_03004FD0;
extern u8 D_03003E80;
extern s32 D_03004AD0;

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

static inline void tick(void) {
    sub_080048A4(1);
    sub_08004980();
    sub_0800446C();
    sub_0801BE90(&D_03004B20, 0);
}

void sub_0800EA20(void) {
    Obj *e;
    Obj *a;
    Obj *b;
    u32 base;
    s32 sel;
    s32 done;
    s32 wait;

    e = (Obj *)sub_08004258(0xD);
    { u32 *an; u16 *h; u32 base; if ((u16)(u32)e & 0x10000) e = 0; an = &D_03000000; h = (u16 *)e; do { base = *an; } while (0); if (h) { h = (u16 *)(u32)*h; if ((u16)(u32)h & 0x10000) h = 0; h = (u16 *)((u32)h + base); } e = (Obj *)h; }
    e->m18->mE = 0x28;
    e->m18->m12 = 0x69;
    e->m18->m9 = 0;
    if (sub_0800EEDC() != 0) {
        set_anim(e->m18, 2);
        e->m18->mC &= 0xEF;
        wait = -1;
        do {
            tick();
            if ((D_03004FD0 & 1) || (D_03004FD0 & 8))
                wait = 0;
        } while (wait);
        set_anim(e->m18, 0);
        sub_0800E80C();
        sub_0800ECC4();
    }
    if (D_03003E80 == 0xD)
        return;
    if (D_03003E80 == 0 && D_03004AD0 != 0)
        return;
    sel = 0;
    done = 0;
    a = (Obj *)sub_08004258(0xD);
    b = (Obj *)sub_08004258(0xD);
    base = D_03000000;
    if (a) { a = (Obj *)(u32)*(u16 *)a; if ((u16)(u32)a & 0x10000) a = 0; a = (Obj *)((u32)a + base); }
    if (b) { b = (Obj *)(u32)*(u16 *)b; if ((u16)(u32)b & 0x10000) b = 0; b = (Obj *)((u32)b + base); }
    a->m18->mE = 0x1E;
    a->m18->m12 = 0x78;
    a->m18->m9 = 0;
    set_anim(a->m18, 9);
    a->m18->mC &= 0xEF;
    b->m18->mE = 0x32;
    b->m18->m12 = 0x78;
    b->m18->m9 = 0;
    set_anim(b->m18, 0xA);
    b->m18->mC &= 0xEF;
    set_anim(e->m18, 7);
    e->m18->mC &= 0xEF;
    do {
        tick();
        if (D_03004FD0 & 0x20) {
            sel = -1;
            set_anim(a->m18, 8);
            set_anim(b->m18, 0xB);
        }
        if (D_03004FD0 & 0x10) {
            sel = 0;
            set_anim(a->m18, 9);
            set_anim(b->m18, 0xA);
        }
        if ((D_03004FD0 & 1) || (D_03004FD0 & 8))
            done = -1;
    } while (done == 0);
    a->m18->mC |= 0x10;
    b->m18->mC |= 0x10;
    if (sel) {
        sub_0800E9BC();
        set_anim(e->m18, 3);
        wait = -1;
        do {
            tick();
            if ((D_03004FD0 & 1) || (D_03004FD0 & 8))
                wait = 0;
        } while (wait);
    }
}
