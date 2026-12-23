u32 sub_08003964(void);
u32 sub_0800397C(u32, u32);
static inline u32 RandN(u32 n) { return sub_0800397C(sub_08003964(), n); }
u8 sub_080181F4(void *, void *, s32, s32, s32, s32);
void sub_08015010(void);
void sub_08015200(void);
void sub_08014E9C(void);
typedef struct { u8 pad0[0xC]; u8 flags; } Anim;
typedef struct {
    u8 pad0[0x18];
    Anim *anim;
    u8 pad1C[4];
    void (*state)(void);
    u8 pad24[4];
    u8 b0:3;
    u8 xflip:1;
    u8 b4:1;
    u8 yflip:1;
    u8 b6:2;
    u8 pad29[0x5C - 0x29];
    volatile u32 x;
    u8 pad60[8];
    s32 vx;
    u8 pad6C[4];
    s32 vy;
    u8 pad74[0xE0 - 0x74];
    u32 busy;
} Obj;
extern u16 *curActorPtr;
extern u32 gRelocBase;
void sub_08014D84(Obj *o) {
    u8 r;
    u32 p;
    u32 *slot;
    u32 *anchor;
    u32 base;

    slot = (u32 *)&curActorPtr;
    anchor = &gRelocBase;
    p = *slot;
    do { base = *anchor; } while (0);
    if (p != 0) {
        p = *(u16 *)p;
        if (p & 0x10000)
            base = 0;
        p += base;
    }
    o->vx = 0;
    o->vy = 0;
    if ((o->x < ((Obj *)p)->x && (o->anim->flags & 1)) || (o->x > ((Obj *)p)->x && !(o->anim->flags & 1))) {
        o->state = sub_08015010;
        return;
    }
    if (((Obj *)p)->busy != 0) {
        if (RandN(5) == 0 && sub_080181F4(o, (void *)p, 0x46, 5, 0, 0) == 0) {
            o->state = sub_08015200;
            return;
        }
    }
    r = sub_080181F4(o, (void *)p, 0x1E, 4, 0, 0);
    if (r == 0) {
        o->state = sub_08014E9C;
        return;
    }
    if (r & 1) {
        o->xflip = 1;
        o->vx = 0x80;
    } else if (r & 2) {
        o->xflip = 0;
        o->vx = 0x80;
    }
    if (r & 8) {
        o->yflip = 0;
        o->vy = 0x80;
    } else if (r & 4) {
        o->yflip = 1;
        o->vy = 0x80;
    }
}
