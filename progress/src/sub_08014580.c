typedef struct Obj {
    u8 pad00[4];
    u8 timer;
    u8 kind;
    u8 pad06[0x1A];
    void (*callback)();
    u8 pad24[0x20];
    s32 speed;
    s32 step;
    u8 pad4C[0x10];
    u32 x;
} Obj;

extern u16 *D_03003E1C;
extern u32 gRelocBase;
extern u8 gActorRangeTable[];
u32 sub_08003964(void);
u32 sub_0800397C(u32, u32);
s32 actorStartLinkedAnim(Obj *, void (*)());
s32 actorRestartLinkedAnim(Obj *, void (*)());
void sub_08014634();

static inline u32 Limit(Obj *obj)
{
    u8 *table = gActorRangeTable;
    u8 kind = obj->kind;
    u32 off = 0;
    if (kind > 5)
        off = 8;
    return *(u16 *)(table + off);
}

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
    return a;
}

static inline Obj *Resolve(u16 **slot, u32 *anchor) { u32 h; u32 base; h = (u32)*slot; do { base = *anchor; } while (0); if (h) { h = *(u16 *)h; if (h & 0x10000) h = 0; h += base; } return (Obj *)h; }

void sub_08014580(Obj *obj)
{
    Obj *self = obj;
    u32 a = Limit(obj);
    u32 b = Limit(obj);
    void (*cb)();
    s32 result;
    Obj *o = 0;

    self->speed = RandRange(a, b);
    self->step = 0;
    obj->timer = 0x78;
    cb = sub_08014634;
    o = Resolve(&D_03003E1C, &gRelocBase);
    if (obj->x < ((volatile Obj *)o)->x)
        result = actorRestartLinkedAnim(obj, cb);
    else
        result = actorStartLinkedAnim(obj, cb);
    if (result == 0)
        obj->callback = sub_08014634;
}

