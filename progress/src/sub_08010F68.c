extern u32 sub_08003964(void);
extern u32 sub_0800397C(u32, u32);
extern void sub_080116FC(void);

struct Range { u16 minX; u16 maxX; u16 minY; u16 maxY; };
extern struct Range D_030053A8;

struct Obj {
    u8 pad0[0x20];
    void (*func)(void);
    u8 pad24[0x20];
    s32 x;
    s32 y;
    u8 pad4C[0x1C];
    s32 m68;
    s32 m6C;
    s32 m70;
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

void sub_08010F68(struct Obj *obj)
{
    s32 x, y;
    obj->m68 = 0;
    obj->m6C = 0;
    obj->m70 = 0;
    x = RandRange(D_030053A8.minX, D_030053A8.maxX);
    y = RandRange(D_030053A8.minY, D_030053A8.maxY);
    obj->x = x;
    obj->y = y;
    obj->func = sub_080116FC;
}
