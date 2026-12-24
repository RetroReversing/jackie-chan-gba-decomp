typedef void (*Fn)(void);
typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 mB; u8 flags; } Sprite;
typedef struct Actor {
    u8 pad0[5]; u8 f5; u8 pad6[0x12]; Sprite *sprite; u8 pad1C[4];
    Fn f20; u8 pad24[8]; u8 f2C; u8 pad2D[0x17];
    s32 f44; s32 f48; u8 pad4C[0x1C];
    s32 dx; s32 dy; s32 dz; u8 pad74[0x10];
    u16 *child; u8 pad88[0x58]; s32 fE0;
} Actor;
typedef struct { u16 lo, hi, lo2, hi2; } Range;
extern u32 gRelocBase;
extern u16 *D_03003E1C;
extern const u8 D_083C5260[];
extern const u8 D_08022B89[];
extern const u8 D_080229A3[];
extern u8 D_03003C88;
typedef struct { u8 pad[7]; u8 v[5]; } Rec;
extern Rec D_03005370[];
extern u8 D_03005124;
s32 randNext(void);
s32 randModulo(s32, s32);
void sub_0800FBD0(Actor *, s32, s32);
s32 sub_080098B0(Actor *, s32, s32);
s32 sub_08009834(Actor *, s32, s32);
s32 sub_08009798(Actor *);
void sub_08011AC8(Actor *);
void sub_08011924(void); void sub_08010CAC(void); void sub_08010D20(void); void sub_08010234(void); void sub_080116FC(void);

static inline Actor *resolve(u16 *h) {
    u32 base = gRelocBase;
    if (h) h = (u16 *)(*h + base);
    return (Actor *)h;
}

#define RESOLVE(o, v) { u32 base; o = (Actor *)(v); base = gRelocBase; if (o) { o = (Actor *)(u32)*(u16 *)o; o = (Actor *)((u32)o + base); } }
#define RESOLVE2(o, slot) { u16 **s = (slot); u32 base = gRelocBase; o = (Actor *)*s; if (o) o = (Actor *)(*(u16 *)o + base); }

static inline s32 randRange(u16 lo, u16 hi) {
    if (lo < hi) { s32 d = hi - lo; return randModulo(randNext(), d) + lo; }
    if (hi < lo) { s32 d = lo - hi; return randModulo(randNext(), d) + hi; }
    return lo;
}

static inline void setAnimZ(Sprite *s, u8 anim, s32 z) {
    if (s->anim != anim) {
        s->anim = anim;
        s->frame = z;
        s->mB = z;
        s->flags &= ~8;
    }
}
static inline void setAnim(Sprite *s, u8 anim) {
    if (s->anim != anim) {
        s->anim = anim;
        s->frame = 0;
        s->mB = 0;
        s->flags &= ~8;
    }
}

void sub_0800FDFC(Actor *a) {
    s32 r = 0;
    Actor *self = a;
    Actor *player;
    Actor *child;
    s32 rnd;
    u32 base;
    u16 **slot;
    s32 x, y;

    { u16 **s = &D_03003E1C; base = gRelocBase; player = (Actor *)*s; }
    if (player) { player = (Actor *)(u32)*(u16 *)player; if ((u32)player & 0x10000) D_03003E1C = 0; player = (Actor *)((u32)player + base); }
    slot = &a->child; child = (Actor *)*slot;
    if (child) { child = (Actor *)(u32)*(u16 *)child; if ((u32)child & 0x10000) do { *slot = (u16 *)r; } while (0); child = (Actor *)((u32)child + base); }
    a->dx = r;
    a->dy = r;
    a->dz = r;
    do { setAnimZ(a->sprite, D_083C5260[*slot != 0], r); } while (0);
    if (*slot) setAnimZ(child->sprite, 5, r);
    rnd = randModulo(randNext(), 0xFF);
    if (player->fE0 && rnd < D_08022B89[D_03003C88] && !self->child) {
        a->f20 = sub_08011924;
        return;
    }
    if (rnd <= 0) {
        if (self->f2C <= 9) {
            x = randRange(((Range *)0x030053A0)->lo, ((Range *)0x030053A0)->hi);
            y = randRange(((Range *)0x030053A0)->lo2, ((Range *)0x030053A0)->hi2);
        } else {
            x = randRange(((Range *)0x030053A8)->lo, ((Range *)0x030053A8)->hi);
            y = randRange(((Range *)0x030053A8)->lo2, ((Range *)0x030053A8)->hi2);
        }
        sub_0800FBD0(a, x, y);
        return;
    }
    if (self->child) r = sub_080098B0(self, 0x20, 3);
    else r = sub_080098B0(self, 0x18, 3);
    if ((r & 4) && sub_08009798(a)) {
        sub_08011AC8(a);
        return;
    }
    if (D_03005124 < D_080229A3[D_03003C88] && rnd < D_03005370[0x7F & a->f5].v[D_03003C88] + 1) {
        if (self->child) {
            D_03005124++;
            a->f20 = sub_08010CAC;
        } else {
            D_03005124++;
            a->f20 = sub_08010D20;
        }
        return;
    }
    if (rnd < D_08022B89[D_03003C88] + 0x15) a->f20 = sub_08010234;
    if (sub_08009834(self, 0x2D, 3)) {
        s32 x2 = randRange(((Range *)0x030053A8)->lo, ((Range *)0x030053A8)->hi);
        s32 y2 = randRange(((Range *)0x030053A8)->lo2, ((Range *)0x030053A8)->hi2);
        a->f44 = x2;
        a->f48 = y2;
        a->f20 = sub_080116FC;
    }
}

