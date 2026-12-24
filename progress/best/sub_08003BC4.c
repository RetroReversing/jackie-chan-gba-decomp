typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 timer; u8 flags; } Sprite;
typedef struct { u8 pad0[0x18]; Sprite *sprite; } Obj;
typedef struct { u8 pad0[4]; u8 animOff; u8 animOn; u8 pad6[2]; u16 *handle; u8 padC[8]; } Entry;

extern u32 gRelocBase;
extern u8 D_03000B38;
extern u16 gKeysPressed;
extern Entry D_03004B70[];
void objTryAllocSlot(s32);

static inline void setAnim(Obj *o, u8 anim) {
    Sprite *s = o->sprite;
    s->anim = anim;
    s->frame = 0;
    s->timer = 0;
    s->flags &= ~8;
}

static inline void select(u8 next) {
    Entry *e;
    u32 *bp; u32 o1, o2, b1, b2;
    e = &D_03004B70[D_03000B38];
    bp = &gRelocBase;
    o1 = (u32)e->handle;
    b1 = *bp;
    if (o1) o1 = *(u16 *)o1 + b1;
    setAnim((Obj *)o1, e->animOff);
    D_03000B38 = next;
    e = &D_03004B70[D_03000B38];
    do { do { o2 = (u32)e->handle;
    b2 = *bp; } while (0);
    if (o2) o2 = *(u16 *)o2 + b2;
    setAnim((Obj *)o2, e->animOn);
    objTryAllocSlot(0x32); } while (0);
}

s32 sub_08003BC4(void) {
    if (gKeysPressed & 0x40) {
        u8 next; if (D_03000B38 == 0) next = 2; else next = D_03000B38 - 1; select(next);
    } else if (gKeysPressed & 0x80) {
        u8 next; if (D_03000B38 == 2) next = 0; else next = D_03000B38 + 1; select(next);
    } else if (gKeysPressed & 1) {
        objTryAllocSlot(0x31);
        return 1;
    }
    return 0;
}
