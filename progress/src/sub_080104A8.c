extern u32 D_03000000;

struct Spr {
    u8 pad0[8];
    u8 anim;
    u8 f9;
    u8 fA;
    u8 fB;
    u8 fC;
};

struct Obj {
    u8 pad0[0x18];
    struct Spr *spr;
    u8 pad1C[0xC];
    u8 b0 : 5;
    u8 b5 : 1;
    u8 pad29[0x2F];
    u32 f58;
    u8 pad5C[0x14];
    u32 x;
    u8 pad74[0x10];
    u16 *link;
};

extern u32 sub_08003964(void);
extern u32 sub_0800397C(u32, u32);
extern s32 sub_08009834(struct Obj *, s32, s32);
extern void sub_08011990(struct Obj *);

struct Range { u16 pad0[2]; u16 lo; u16 hi; };

static inline u32 RandN(u32 n)
{
    return sub_0800397C(sub_08003964(), n);
}

static inline u32 RandRange(u32 a, u32 b)
{
    if (a < b)
        return RandN(b - a) + a;
    else if (b < a)
        return RandN(a - b) + b;
    else
        return a;
}

static inline struct Obj *Resolve(u16 **slot, u32 *bank)
{
    u16 *h = *slot;
    u32 base;
    do { base = *bank; } while (0);
    if (h) {
        h = (u16 *)(u32)*h;
        if ((u32)h & 0x10000) h = 0;
        h = (u16 *)((u32)h + (u32)base);
    }
    return (struct Obj *)h;
}

static inline void SetAnim(struct Spr *s, u8 anim)
{
    if (s->anim != anim) {
        s->anim = anim;
        s->f9 = 0;
        s->fB = 0;
        s->fC &= 0xF7;
    }
}

void sub_080104A8(struct Obj *obj)
{
    struct Obj *self = obj;
    struct Obj *other = Resolve(&obj->link, &D_03000000);
    s32 r = sub_08009834(obj, 0x50, 4);

    if (r & 3) {
        if ((r & 1) && !(obj->f58 & 0x808)) {
            self->x = RandRange(((struct Range *)0x030053A8)->lo, ((struct Range *)0x030053A8)->hi);
            self->b5 = 1;
        } else if ((r & 2) && !(self->f58 & 0x1010)) {
            self->x = RandRange(((struct Range *)0x030053A8)->lo, ((struct Range *)0x030053A8)->hi);
            self->b5 = 0;
        }
        SetAnim(obj->spr, 2);
        if (self->link != NULL)
            SetAnim(other->spr, 3);
    } else {
        sub_08011990(obj);
    }
}
