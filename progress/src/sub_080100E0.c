extern u32 D_03000000;
extern const u8 D_083C5260[];
extern u32 sub_08003964(void);
extern u32 sub_0800397C(u32, u32);

struct Spr {
    u8 pad0[8];
    u8 anim;
    u8 f9;
    u8 fA;
    u8 fB;
    u8 fC;
};

struct Obj {
    u8 pad0[5];
    u8 slot;
    u8 pad6[0x12];
    struct Spr *spr;
    u8 pad1C[4];
    void (*callback)(void);
    u8 pad24[0x20];
    s32 vx;
    s32 vy;
    u8 pad4C[0x38];
    u16 *link;
};

struct Range { u16 lo0; u16 hi0; u16 lo1; u16 hi1; };
struct Slot { u8 pad0[0xA]; u8 flags; u8 padB; };
extern struct Slot creatureVariantTable[];

extern void sub_080116FC(void);
extern void sub_08010EE0(void);
extern void sub_08010234(void);
extern void sub_08011974(void);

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

void sub_080100E0(struct Obj *obj)
{
    struct Obj *self = obj;
    s32 r;
    struct Obj *other;
    u32 base;
    u16 **anchor = &obj->link;
    u32 *bank = &D_03000000;

    other = (struct Obj *)*anchor;
    base = *bank;
    if (other != 0) { other = (struct Obj *)(u32)*(u16 *)other; if ((u32)other & 0x10000) other = 0; other = (struct Obj *)((u8 *)other + base); }
    r = RandN(0xFF);

    if (r <= 4) {
        u32 a = RandRange(((struct Range *)0x030053A8)->lo0, ((struct Range *)0x030053A8)->hi0);
        u32 b = RandRange(((struct Range *)0x030053A8)->lo1, ((struct Range *)0x030053A8)->hi1);
        obj->vx = a;
        obj->vy = b;
        obj->callback = sub_080116FC;
    } else if (r <= 0x18) {
        obj->callback = sub_08010EE0;
    } else if (r <= 0x27) {
        obj->callback = sub_08010234;
    } else if (r <= 0x81 && (creatureVariantTable[obj->slot & 0x7F].flags & 0x20)) {
        obj->callback = sub_08011974;
    } else {
        do { do { do { do { do { do { SetAnim(obj->spr, D_083C5260[self->link != 0]); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
        if (self->link != 0)
            SetAnim(other->spr, 5);
    }
}
