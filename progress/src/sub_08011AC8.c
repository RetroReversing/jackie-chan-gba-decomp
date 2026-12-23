extern u32 sub_08003964(void);
extern u32 sub_0800397C(u32, u32);
extern s32 sub_08011B4C(struct Obj *, s32);
extern void sub_08011268(void);

struct Range { u16 minX; u16 maxX; };
extern struct Range D_030053A8;

struct Obj {
    u8 pad0[4];
    u8 m4;
    u8 pad5[0x1B];
    void (*func)(void);
    u8 pad24[0x20];
    s32 x;
    s32 y;
};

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

void sub_08011AC8(struct Obj *obj)
{
    struct Obj *self = obj;
    self->x = RandRange(D_030053A8.minX, D_030053A8.maxX);
    self->y = 0;
    obj->m4 = 0x78;
    if (sub_08011B4C(obj, (s32)sub_08011268) == 0)
        obj->func = sub_08011268;
}
