typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 x; u8 flags; } Spr;
typedef struct { u8 pad[0x18]; Spr *spr; } Obj;
typedef struct { u32 a; u32 b; u16 *h; u32 c; u32 d; } Slot;

extern u32 D_03000000;
extern u8 D_03000B38;
extern u8 D_03004B60;
extern u16 *D_03004B64;
extern Slot D_03004B70[];
extern u16 D_03004FD0;
extern u8 D_03004B20[];
extern u8 D_03003E30[];

u16 *spriteCreateAt(s32, s32, s32);
void objDestroy(u16 *);
void objUpdateAll(void);
void waitFrames(s32);
void keyPollInput(void);
void objTryAllocSlot(s32);
void sub_0801BE90(void *, void *);

static inline Obj *resolve(u16 *h) {
    u32 base = D_03000000;
    if (h)
        h = (u16 *)(*h + base);
    return (Obj *)h;
}

s32 sub_08003FAC(void) {
    u16 *h;
    u8 old = D_03000B38;
    u16 *a;
    u16 *b;
    u32 i;
    u16 *c;
    s32 running;
    Spr *s;
    s32 ret;
    u32 v;
    Obj *o;

    for (i = 0; i <= 2; i++) {
        b = D_03004B70[i].h;
        resolve(b)->spr->flags |= 0x10;
    }
    resolve(D_03004B64)->spr->flags |= 0x10;
    a = spriteCreateAt(0x19, 0x78, 0x14);
    o = resolve(a);
    s = o->spr;
    s->anim = 9;
    s->frame = 0;
    s->x = 0;
    s->flags &= ~8;
    o->spr->flags |= 0x20;
    D_03004B60 = 0;
    b = spriteCreateAt(0xC, 0x78, 0x32);
    do {
    D_03004B60 = 1;
    c = spriteCreateAt(0xC, 0x78, 0x50);
    } while (0);
    running = -1;
    D_03000B38 = 1;
    do {
        waitFrames(1);
        keyPollInput();
        if (D_03004FD0 & 9) {
            objTryAllocSlot(0x30);
            running = 0;
        }
        if ((D_03004FD0 & 0x40) && D_03000B38 != 0) {
            objTryAllocSlot(0x32);
            D_03000B38--;
        }
        if ((D_03004FD0 & 0x80) && D_03000B38 == 0) {
            objTryAllocSlot(0x32);
            D_03000B38++;
        }
        objUpdateAll();
        sub_0801BE90(D_03004B20, D_03003E30);
        if (D_03004FD0 & 2) {
            objTryAllocSlot(0x31);
            D_03000B38 = 1;
            running = 0;
        }
    } while (running != 0);
    objDestroy(a);
    objDestroy(b);
    objDestroy(c);
    for (i = 0; i <= 2; i++) {
        h = D_03004B70[i].h;
        c = (u16 *)D_03000000;
        v = (u32)h;
        if (h)
            v = *h + (u32)c;
        ((Obj *)v)->spr->flags &= ~0x10;
    }
    resolve(D_03004B64)->spr->flags &= ~0x10;
    ret = 0;
    if (D_03000B38 == 0)
        ret = -1;
    D_03000B38 = old;
    return ret;
}
