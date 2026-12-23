typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[5]; u8 m5; u8 pad6[0x12]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *); u8 pad28[3]; u8 m2B; u8 pad2C[0x3C]; s32 m68; };
typedef struct { u8 m0[4]; u8 m4[6]; u8 mA; u8 mB; } Kind;
typedef struct { u16 m0; u16 m2; u16 m4; u16 m6; } Range;
u32 sub_08003964(void);
u32 sub_0800397C(u32, u32);
void sub_0800FBD0(Obj *, u32, u32);
void sub_08009A10(Obj *);
void sub_08011800(Obj *);
void sub_08011B30(Obj *);
extern Kind D_03005370[];
extern u8 D_03003C88;
extern u8 D_03005124;
extern Range D_030053A8;

static inline u32 RandN(u32 n) { return sub_0800397C(sub_08003964(), n); }

static inline u32 RandRange(u32 a, u32 b) {
    if (a < b) return RandN(b - a) + a;
    if (b < a) return RandN(a - b) + b;
    return a;
}

static inline void set_anim(Spr *s, u8 v) {
    if (s->m8 != v) {
        s->m8 = v;
        s->m9 = 0;
        s->mB = 0;
        s->mC &= 0xF7;
    }
}

static inline void start(Obj *o) {
    o->m24 = sub_08011B30;
    o->m20 = sub_08009A10;
    o->m20(o);
}

void sub_08010D20(Obj *o) {
    u32 k = 0x7F & o->m5;
    u8 flags = D_03005370[k].mA;
    Obj *a = o;
    u32 r;

    o->m2B = D_03005370[k].m4[D_03003C88];
    r = RandN(0xFF);
    if ((s32)r <= 0x27 && (flags & 1)) {
        set_anim(o->m18, 1);
        start(o);
    } else if ((s32)r <= 0x59 && (flags & 2)) {
        set_anim(o->m18, 0x13);
        start(o);
    } else if ((s32)r <= 0x95 && (flags & 4)) {
        set_anim(o->m18, 0x14);
        start(o);
    } else if ((s32)r <= 0xD1 && (flags & 8)) {
        set_anim(o->m18, 0x1B);
        a->m68 = 0x100;
        start(o);
    } else if ((s32)r <= 0xE5 && (flags & 0x20)) {
        u32 x, y;
        if (D_03005124 != 0)
            D_03005124--;
        x = RandRange(D_030053A8.m0, D_030053A8.m2);
        y = RandRange(D_030053A8.m4, D_030053A8.m6);
        sub_0800FBD0(o, x, y);
    } else if (flags & 1) {
        if (D_03005124 != 0)
            D_03005124--;
        o->m20 = sub_08011800;
    }
}
