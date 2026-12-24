typedef struct { u8 pad[8]; u8 anim; u8 animFrame; u8 unkA; u8 animTimer; u8 flags; } Spr;
typedef struct { u8 anim; u8 pad[11]; } AnimRow;
typedef struct Obj Obj;
struct Obj { u8 pad0[5]; u8 kind; u8 pad6[0x12]; Spr *sprite; u8 pad1C[4]; void (*update)(Obj *); void (*altUpdate)(Obj *);
    u8 b0:1; u8 b1:2; u8 f3:1; u8 f4:1; u8 b5:2; u8 f7:1; u8 pad29[0x27]; s32 m50; u8 pad54[8]; u32 m5C; };
void objEnterKindIdle(Obj *);
void sub_08009A3C(Obj *);
extern u32 gRelocBase;
extern u16 *curActorPtr;
extern AnimRow D_030053C0[];

static inline void sprSetAnim(Spr *s, u8 anim) {
    s->anim = anim;
    s->animFrame = 0;
    s->animTimer = 0;
    s->flags &= 0xF7;
}

void sub_08013874(Obj *arg0) {
    Obj *obj = arg0;
    u32 p;
    u32 base;
    u32 *anchor;
    u16 **slot;

    slot = &curActorPtr;
    anchor = &gRelocBase;
    p = (u32)*slot;
    do { base = *anchor; } while (0);
    if (p) { p = *(u16 *)p; if (p & 0x10000) p = 0; p += base; }
    sprSetAnim(arg0->sprite, D_030053C0[arg0->kind].anim + 7);
    if (arg0->m5C < ((Obj *)p)->m5C) {
        arg0->f3 = 1;
        arg0->sprite->flags &= 0xFE;
    } else {
        arg0->f3 = 0;
        arg0->sprite->flags |= 1;
    }
    obj->f7 = 0;
    obj->b0 = 1;
    obj->f4 = 1;
    arg0->altUpdate = objEnterKindIdle;
    arg0->update = sub_08009A3C;
    arg0->m50 = 0xA0;
}
