typedef struct { u8 p0[8]; u8 type; u8 f9; u8 pA; u8 fB; u8 flags; } M18;
typedef struct Obj { u8 p0[0x18]; M18 *m18; u8 p1[4]; void (*m20)(void); u8 p2[0x20]; s32 m44; u8 p3[0x14]; u32 m5C; } Obj;
extern u16 *D_03003E1C;
extern u32 D_03000000;
extern void sub_080175FC(void);
extern void sub_08017494(void);
s32 sub_08017D68(s32, void *, s32, s32, s32);
void sub_08018F94(u16);

void sub_08017058(Obj *o) {
    s32 lit0_;
    u16 *h;
    u16 **hp;
    u32 *bp;
    u32 base;
    Obj *t;
    M18 *m;

    hp = &D_03003E1C;
    bp = &D_03000000;
    t = (Obj *)*hp;
    do { base = *bp; } while (0);
    if (t != 0) {
        t = (Obj *)(u32)*(u16 *)t;
        if ((u32)t & 0x10000) t = 0;
        t = (Obj *)((u32)t + base);
    }
    if (*(volatile __typeof__(o->m5C) *)&o->m5C < *(volatile __typeof__(t->m5C) *)&t->m5C && (o->m18->flags & 1)) {
        o->m20 = sub_080175FC;
    } else if (o->m5C > t->m5C && !(o->m18->flags & 1)) {
        o->m20 = sub_080175FC;
    } else {
        o->m44 = sub_08017D68(0x74, o, 0x41, 0x4B, -1);
        m = o->m18;
        lit0_ = 2;
        m->type = lit0_;
        m->f9 = 0;
        m->fB = 0;
        m->flags &= 0xF7;
        sub_08018F94(0x4B);
        o->m20 = sub_08017494;
    }
}
