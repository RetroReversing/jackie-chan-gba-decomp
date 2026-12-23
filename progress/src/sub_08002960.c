
struct Anim { u8 pad0[8]; u8 unk8; u8 unk9; u8 padA; u8 unkB; u8 flags; };
struct Obj { u8 pad0[0x18]; struct Anim *anim; u8 pad1C[4]; void (*cb)(void); };

extern u16 *D_03000A60;
extern u8 D_03000000[];
void sub_08003260(void);

s32 sub_08002960(u32 arg0) {
    u16 **slot = &D_03000A60;
    u8 **bp = (u8 **) D_03000000;
    struct Obj *p;
    u8 *base;
    s32 r;
    struct Anim *a;
    p = (struct Obj *) *slot;
    do { base = *bp; } while (0);

    if (p != 0) {
        p = (struct Obj *) (u32) *(u16 *) p;
        if ((u32) p & 0x10000) p = 0;
        p = (struct Obj *) ((u8 *) p + (u32) base);
    }
    if (arg0 <= 9) {
        p->anim->flags |= 0x10;
        r = 1;
    } else if (arg0 <= 0x13) {
        p->anim->flags &= 0xEF;
        a = p->anim;
        a->unk8 = 0x15;
        a->unk9 = 0;
        a->unkB = 0;
        a->flags &= 0xF7;
        r = 2;
    } else {
        p->anim->flags &= 0xEF;
        a = p->anim;
        a->unk8 = 0x16;
        a->unk9 = 0;
        a->unkB = 0;
        a->flags &= 0xF7;
        r = 3;
    }
    p->cb = sub_08003260;
    return r;
}
