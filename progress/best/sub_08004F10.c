typedef struct { u8 pad0[2]; u8 count; u8 pad3[9]; u8 boxes[1]; } Info;
typedef struct { u8 id; s8 dx; s8 dy; u8 w; u8 h; } __attribute__((packed)) Box;
typedef struct Sprite {
    u8 pad0[2]; u8 f2; u8 pad3[5]; u8 anim; u8 frame; u8 padA; u8 mB; u8 flags; u8 padD; u16 x; u8 pad10[2]; u16 y;
    u8 pad14; u8 f15; u8 pad16[0xD]; u8 f23;
} Sprite;
typedef struct Actor Actor;
struct Actor {
    u8 pad0; u8 kind; u8 pad2[0x16];
    Sprite *sprite;
    u8 pad1C[0xC];
    u8 b28_0:1; u8 b28_1:1; u8 b28_2:1; u8 b28_3:5;
    s32 b29_0:1; s32 b29_1:1; s32 b29_2:1; s32 b29_3:5;
    u8 pad2A[0x52];
    Actor *f7C;
    u8 pad80[0x10];
    void (*f90)(Actor *);
    u8 pad94[0x68];
    s32 fFC;
};
typedef struct { u16 x, y, w, h; } Rect;
typedef struct { u8 id; u8 pad; u16 val; } Entry;
extern u32 gRelocBase;
extern Entry D_03004FE0[];
extern u8 D_03004B20[];
extern u8 D_080226E8[];
Info *sub_0801C2F8(void *, Sprite *);
void sub_08004D28(Rect *, Rect *, u16 *, u16 *);
u16 *spriteCreateAt(s32, u16, u16);
s32 objSetAnimTier(void);
void addPendingNumber(Actor *, u16);
void actorSetAnimState(u8);
void sub_08008F0C(Actor *, u32);
void objTryAllocSlot(s32);
void screenRunUntilBPressed(void *);

static inline Box *findBox(Sprite *s, s32 id) {
    Info *info = sub_0801C2F8(D_03004B20, s);
    u8 n = info->count;
    Box *p;
    u8 i;
    if (n == 0) return 0;
    p = (Box *)info->boxes;
    i = 0;
    do {
        if (p->id == id) return p;
        i++; p++;
    } while (i < n);
    return 0;
}

static inline void hitRect(Sprite *s, Box *box, Rect *r) {
    if (s->flags & 1)
        r->x = s->x - (box->w + box->dx);
    else
        r->x = s->x + box->dx;
    r->y = s->y + box->dy;
    r->w = box->w;
    r->h = box->h;
}

static inline Sprite *resolveSprite(u16 *h) {
    u32 base = gRelocBase;
    u32 o = (u32)h;
    if (o) { o = *(u16 *)o; o += base; }
    return (Sprite *)o;
}

typedef struct { u8 pad0[0x18]; Sprite *sprite; } Obj;

static inline Obj *resolve(u16 *h) {
    u32 base = gRelocBase;
    if (h) { u32 o = *h; o += base; h = (u16 *)o; }
    return (Obj *)h;
}

static inline void setAnim(Sprite *s, u8 anim) {
    s->anim = anim;
    s->frame = 0;
    s->mB = 0;
    s->flags &= ~8;
}

static inline Obj *spawnEffect(u16 x, u16 y, u32 kind) {
    if (kind > 3) {
        screenRunUntilBPressed(D_080226E8);
        while (1) {}
    }
    return resolve(spriteCreateAt(0x17, x, y));
}

void sub_08004F10(Actor *a, Actor *b, Actor *c, u8 d, s32 e) {
    Actor *holder = 0;
    Box *box;
    Box *box2;
    Rect r1;
    Rect r2;
    u16 x;
    u16 y;
    u32 kind;
    Obj *o;

    if (a->kind == 3) holder = a;
    box = findBox(b->sprite, 1);
    if (!box) box = findBox(b->sprite, 0);
    hitRect(b->sprite, box, &r1);
    box2 = findBox(c->sprite, 0);
    hitRect(c->sprite, box2, &r2);
    sub_08004D28(&r1, &r2, &x, &y);
    b->b28_2 = 1;
    b->f7C = c;
    if (c->b29_2) kind = 3;
    else { kind = 2; if (d > 3) { kind = 0; if (d <= 4) kind = 1; } }
    o = spawnEffect(x, y, kind);
    setAnim(o->sprite, kind);
    o->sprite->f2 = 0;
    o->sprite->f15 = a->sprite->f15;
    o->sprite->f23 = a->sprite->f23;
    if (c->b29_2) {
        objTryAllocSlot(0x21);
    } else {
        objTryAllocSlot(0x22);
        if (holder && e) {
            Entry *base = D_03004FE0;
            Entry *ent = (Entry *)(e * sizeof(Entry) + (u32)base);
            u16 v = ent->val;
            s32 dec = v >> 6;
            if (c->kind == 1 || c->kind == 7) {
                if (dec == 0 && v > 0x32) dec = 1;
                v -= dec;
                ent->val = v;
                holder->fFC++;
                v *= objSetAnimTier();
                addPendingNumber(c, v);
            }
            actorSetAnimState(D_03004FE0[e].id);
        }
        sub_08008F0C(c, d);
        if (c->f90) c->f90(c);
    }
}
