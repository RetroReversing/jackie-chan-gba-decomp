typedef struct { u16 a; u16 b; u16 c; u16 d; } Range4;
typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; } Sub;
typedef struct { u8 pad0[0x18]; Sub *m18; u8 pad1C[4]; void *m20; u8 pad24[0x20]; s32 m44; s32 m48; } Obj;
s32 sub_08003964();
s32 sub_0800397C(s32, s32);
extern u8 sub_080116FC[];

static inline s32 rand_between(u16 a, u16 b)
{
    if (a < b) {
        s32 d = b - a;
        return sub_0800397C(sub_08003964(), d) + a;
    } else if (b < a) {
        s32 d = a - b;
        return sub_0800397C(sub_08003964(), d) + b;
    } else
        return a;
}

static inline void set_anim(Sub *p, u8 id)
{
    p->m8 = id;
    p->m9 = 0;
    p->mB = 0;
    p->mC &= 0xF7;
}

void sub_0801113C(Obj *obj)
{
    Sub *p = obj->m18;
    s32 x, y;

    set_anim(p, 0xE);
    x = rand_between(((Range4 *)0x030053A8)->a, ((Range4 *)0x030053A8)->b);
    y = rand_between(((Range4 *)0x030053A8)->c, ((Range4 *)0x030053A8)->d);
    obj->m44 = x;
    obj->m48 = y;
    obj->m20 = sub_080116FC;
}
