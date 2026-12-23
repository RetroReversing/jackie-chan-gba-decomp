typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[4]; u8 m28; u8 pad29[0x2F]; u32 m58; u8 pad5C[0xC]; s32 m68; };
void sub_0800AB5C(Obj *);
void sub_0800D0AC(Obj *);
void sub_0800C728(Obj *);
void sub_0800BD7C(Obj *);
void sub_0801B518(const void *);
extern u16 D_03004FD0;
extern s32 D_03000C18;
extern s32 D_03000C1C;

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

void sub_0800AFC4(Obj *o) {
    Obj *a = o;

    if (!(o->m58 & 1))
        o->m20 = sub_0800AB5C;
    if (D_03004FD0 & 2)
        D_03000C18 = -1;
    else if (D_03004FD0 & 1)
        D_03000C1C = -1;
    switch (o->m18->m8) {
    case 0x20:
        if (o->m18->mC & 8)
            set_anim(o->m18, 0x21);
        break;
    case 0x21:
        if (o->m18->mC & 8)
            set_anim(o->m18, 0x22);
        break;
    case 0x22:
        if (o->m18->mC & 8) {
            if (D_03000C18 != 0)
                a->m20 = sub_0800D0AC;
            else if (D_03000C1C != 0)
                a->m20 = sub_0800C728;
            else
                set_anim(o->m18, 0x23);
        }
        break;
    case 0x23:
        o->m68 = 0;
        if (o->m18->mC & 1) {
            u8 *p = &o->m28;
            s32 m = 8;
            m |= *p;
            *p = m;
        } else {
            u8 *p = &o->m28;
            s32 m = -9;
            m &= *p;
            *p = m;
        }
        if (o->m18->mC & 8)
            sub_0800BD7C(o);
        break;
    default:
        sub_0801B518((const void *)0x08022AC8);
        for (;;) {}
    }
}
