typedef struct Handle { u8 pad0[0xC]; union { u8 fC; struct { u8 b0:1; u8 b1:2; u8 b3:1; u8 b4:4; } b; } u; } Handle;
typedef struct Obj {
    u8 pad0[0x18];
    Handle *handle;
    u8 pad1C[4];
    void *cb;
    u8 pad24[4];
    u8 b28_0:1; u8 b28_1:2; u8 b28_3:1; u8 b28_4:1; u8 b28_5:3;
    u8 pad29[3];
    u8 b2C;
    u8 pad2D[0x17];
    s32 f44;
    u8 pad48[0x20];
    s32 f68;
    s32 f6C;
    s32 f70;
} Obj;
void actorJumpStep(Obj *);
extern void sub_0800C488(void);
extern void objEnterAnimHold(void);
extern u16 *curActorPtr;
extern s32 gRelocBase;
static inline Obj * resolve(u16 **slot, s32 *base) {
    u16 *e;
    u32 b;
    e = *slot;
    b = *base;
    if (e) { e = (u16 *)(u32)*e; if ((u32)e & 0x10000) e++; e = (u16 *)((u32)e + b); }
    return (Obj *)e;
}
static inline Obj *get0(void) { Obj *r = 0; r = resolve(&curActorPtr, &gRelocBase); return r; }
void sub_08019668(Obj *arg0) {
    Obj *o;
    Obj *self;
    do { o = get0();
    do { self = o; } while (0);
    if ((u16)(u32)self & 0x10000) self++;
    actorJumpStep(arg0);
    if (arg0->f44 == 0)
        arg0->f44 = 1;
    if (o->b2C == 0) {
        o->cb = sub_0800C488;
    } else {
        Handle *h = self->handle;
        s32 z;
        h->u.fC |= 1;
        z = 0;
    do {
        self->f68 = z;
    do {
        self->f6C = z;
        self->f70 = z;
        self->b28_0 = 1;
    } while (0);
    } while (0);
        self->b28_3 = 1;
        self->f68 = 0xC0;
        self->f6C = 0x300;
        self->b28_4 = 1;
    } } while (0);
    arg0->cb = objEnterAnimHold;
}
