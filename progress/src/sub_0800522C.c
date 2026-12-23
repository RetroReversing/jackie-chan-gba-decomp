typedef struct {
    u8 pad0[8];
    u8 anim;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 busy : 1;
    u8 rest : 7;
} Sprite;
typedef struct Obj Obj;
struct Obj {
    u8 pad0;
    u8 type;
    u8 pad2[0x16];
    Sprite *sprite;
    u8 pad1C[4];
    void (*state)(Obj *);
    u8 pad24[4];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 1;
    u8 f3 : 1;
    u8 f4 : 1;
    u8 f5 : 3;
    u8 g0 : 1;
    u8 g1 : 3;
    u8 g4 : 1;
    u8 g5 : 3;
    u8 pad2C[0x20];
    s32 m4C;
    u8 pad50[0x18];
    s32 m68;
    s32 m6C;
    s32 m70;
    u8 pad74[0x10];
    u16 *link;
    void (*after)(Obj *);
};
extern u32 gRelocBase;

static inline void setAnim(Sprite *s, u8 anim) {
    s->anim = anim;
    s->frame = 0;
    s->timer = 0;
    *((u8 *)s + 0xC) &= 0xF7;
}

static inline void *resolve(u16 **slot, u32 *anchor) {
    u16 *entry = *slot;
    u32 base;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

void sub_0800522C(Obj *obj, s16 x, s16 y) {
    Obj *other = resolve(&obj->link, &gRelocBase);
    other->f1 = 1;
    other->g4 = 0;
    other->g0 = 0;
    other->f0 = 1;
    if (other->type == 4)
        setAnim(other->sprite, 0xB);
    obj->m4C = 1;
    other->m68 = x;
    if (obj->sprite->busy)
        other->f3 = 1;
    else
        other->f3 = 0;
    if (y > 0) {
        other->f4 = 1;
        other->m6C = y;
    } else {
        other->f4 = 0;
        other->m6C = -y;
    }
    other->m70 = 0;
    if (other->after)
        other->state = other->after;
    obj->link = 0;
}
