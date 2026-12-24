typedef struct { u8 pad[2]; u8 m2; u8 pad2[9]; u8 flags; } Sprite;
typedef struct { u8 pad[0x18]; Sprite *spr; } Obj;

extern u16 *sub_08004550(s32, s32, s32);
extern u16 *D_03000A5C;
extern u16 *D_03000A60;
extern u32 gRelocBase;
extern void sub_080030E8(void);

void sub_080029E0(void) {
    s32 held0_ = 0;
    u16 *a, *b, *c;
    u32 base;
    do { a = sub_08004550(0x14, 0x78, 0x93);
    D_03000A5C = a;
    base = gRelocBase;
    if (a) a = (u16 *)(*a + base);
    ((Obj *)a)->spr->flags |= 0x20;
    do { ((Obj *)a)->spr->m2 = held0_;
    b = sub_08004550(0x14, 0x78, 0x9D);
    D_03000A60 = b;
    base = gRelocBase;
    if (b) b = (u16 *)(*b + base);
    ((Obj *)b)->spr->flags |= 0x20;
    ((Obj *)b)->spr->m2 = held0_; } while (0);
    c = D_03000A5C;
    base = gRelocBase;
    if (c) c = (u16 *)(*c + base); } while (0);
    ((Obj *)c)->spr->flags |= 0x10;
    sub_080030E8();
}
