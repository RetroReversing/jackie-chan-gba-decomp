typedef void (*Fn)(void);
typedef struct Obj { u8 pad0[0x80]; s32 f80; } Obj;
typedef struct Actor {
    u8 f0_0:4; u8 f0_4:1; u8 f0_5:3;
    u8 pad1[4];
    u8 f5;
    u8 pad6[0xA];
    s32 f10;
    u32 f14;
    s32 f18;
    u8 pad1C[0xD];
    u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1; u8 b4:1; u8 b5:3;
    u8 pad2A[1];
    u8 f2B;
    u8 f2C;
    u8 pad2D[7];
    Fn f34, f38, f3C, f40;
    u8 pad44[0x18];
    s32 x, y, z;
    u8 pad68[0x1C];
    u16 *child;
    Fn f88, f8C, f90, f94;
} Actor;
typedef struct { u16 lo, hi, lo2, hi2; } Range;
typedef struct { u8 b0; u8 m1[3]; u8 m4[8]; } Rec;
extern u32 gRelocBase;
extern u8 D_03003C88;
extern Rec D_03005370[];

void sub_0800F53C(Actor *);
void sub_08011BA0(void);
void sub_08011C2C(void);
void sub_08011C30(void);
void sub_08011C34(void);
void sub_080106C4(void);
void sub_08011C38(void);
void sub_08011CA0(void);
void sub_08011A68(void);
s32 poolAllocRecord(s32, void *);
u16 *spawnSpriteAt(s32, u16, u16, u16);
void objSpawnInRange(Actor *);
void sub_0801BE48(void *, s32, u8);
s32 randNext(void);
s32 randModulo(s32, s32);
void objSetLinkedAnimGate(Actor *, s32, s32);

static inline Obj *resolve(u16 *h) {
    u32 base = gRelocBase;
    if (h) h = (u16 *)(*h + base);
    return (Obj *)h;
}
static inline void res(u16 **s, u32 *p, Actor *a) {
    u32 base = *p;
    u32 h = (u32)*s;
    if (h) { h = *(vu16 *)h; h += base; }
    do { ((Obj *)h)->f80 = a->f10; } while (0);
}
static inline s32 randRange(u16 lo, u16 hi) {
    if (lo < hi) { s32 d = hi - lo; return randModulo(randNext(), d) + lo; }
    if (hi < lo) { s32 d = lo - hi; return randModulo(randNext(), d) + hi; }
    return lo;
}

void sub_0800F630(Actor *a) {
    u8 *__base_D_03003C88;
    s32 r;
    Actor *b = a;

    sub_0800F53C(a);
    a->f34 = sub_08011BA0;
    a->f38 = sub_08011C2C;
    a->f3C = sub_08011C30;
    a->f40 = sub_08011C34;
    a->f90 = sub_080106C4;
    a->f8C = sub_08011C38;
    a->f88 = sub_08011CA0;
    a->f94 = sub_08011A68;
    a->b3 = 1;
    a->b4 = 0;
    a->f18 = poolAllocRecord(0x60, (void *)0x03004B20);
    switch (a->f14) {
    case 0x6B:
        a->f5 = 1;
        break;
    case 0x6C:
        a->f5 = 2;
        break;
    case 0x6D:
        a->f5 = 3;
        { u16 *t = spawnSpriteAt(0x58, a->x >> 8, a->y >> 8, a->z >> 8); a->child = t; res(&t, &gRelocBase, a); }
        a->b3 = 0;
        break;
    case 0x6A:
    default:
        a->f5 = 0;
        break;
    }
    __base_D_03003C88 = &D_03003C88;
    b->f2C = D_03005370[0x7F & a->f5].m1[D_03003C88];
    b->f2B = D_03005370[0x7F & a->f5].m4[D_03003C88];
    a->f0_4 = 0;
    b->b1 = 1;
    if (b->child == 0) {
        objSpawnInRange(a);
        return;
    }
    sub_0801BE48((void *)0x03004B20, a->f18, D_03005370[0x7F & a->f5].b0);
    {
        Range *rg = (Range *)0x030053A8;
        r = randRange(rg->lo, rg->hi);
        objSetLinkedAnimGate(a, r, randRange(((Range *)0x030053A8)->lo2, ((Range *)0x030053A8)->hi2));
    }
}

