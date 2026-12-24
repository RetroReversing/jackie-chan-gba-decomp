typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 timer; u8 flags; } Sprite;
typedef struct Obj { u8 pad0[0x18]; Sprite *sprite; } Obj;
typedef struct Entry { s32 kind; u8 m4; u8 m5; u8 m6; u8 m7; u16 *handle; u8 (*fn)(struct Entry *); u8 m10; u8 pad11[3]; } Entry;
extern u32 gRelocBase;
extern Entry D_03004B70[];
void counterStart(s32, void (*)(void));
void maybeRunSceneReset(void);
void updateEntryFlags(void *, s32);
void memCopy(void *, const void *, s32);
u16 *spriteCreateAt(s32, u8, u8);
void waitFrames(s32);
void keyPollInput(void);
void sub_0801BE90(void *, void *);
void objDestroy(u16 *);
void objClearUnkeptFlags(void *);

static inline Obj *resolve(u16 *h) {
    u32 *bp = &gRelocBase;
    u32 o = (u32)h;
    u32 base = *bp;
    if (o) { o = *(u16 *)o; o += base; }
    return (Obj *)o;
}
static inline void setAnim(Obj *o, u8 anim) {
    Sprite *s = o->sprite;
    s->anim = anim;
    s->frame = 0;
    s->timer = 0;
    s->flags &= ~8;
}

s32 sub_08003E1C(void) {
    Entry *e;
    u8 buf[0x100];
    u16 *title;
    Obj *o;
    Obj *o_b1;
Obj *first;
    s32 i;
    u8 result;

    *(u8 *)0x03000B38 = 0;
    counterStart(7, maybeRunSceneReset);
    updateEntryFlags(buf, 9);
    memCopy(D_03004B70, (const void *)0x08022400, 0x3C);
    title = spriteCreateAt(0x19, 0x78, 0x14);
    first = resolve(title);
    setAnim(first, 0);
    first->sprite->flags |= 0x20;
    *(u16 **)0x03004B64 = title;
    for (i = 0; i < 3; i++) {
        e = &D_03004B70[i];
        if (*(s32 *)0x03003E60 == 0 && i == 0) {
            e->m4 = 3;
            e->m5 = 4;
            e->m10 = i;
        }
        { u16 *h = e->handle = spriteCreateAt(e->kind, e->m6, e->m7); do { o = resolve(h); } while (0); }
        setAnim(o, e->m4);
        o->sprite->flags |= 0x20;
    }
    {
        e = &D_03004B70[*(u8 *)0x03000B38];
        o_b1 = resolve(e->handle);
        do { do { do { do { do { do { setAnim(o_b1, e->m5); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    }
    do {
        waitFrames(1);
        keyPollInput();
        result = D_03004B70[*(u8 *)0x03000B38].fn(&D_03004B70[*(u8 *)0x03000B38]);
        sub_0801BE90((void *)0x03004B20, (void *)0x03003E30);
    } while (result == 0);
    objDestroy(title);
    for (i = 0; i < 3; i++) {
        objDestroy(D_03004B70[i].handle);
    }
    objClearUnkeptFlags(buf);
    sub_0801BE90((void *)0x03004B20, (void *)0x03003E30);
    return result == 2 ? 0 : -1;
}

