extern u8 *gRelocBase;
extern u16 *curActorPtr;
extern void *sub_08017D68(s32, void *, s32, s32, s32);
extern void sub_080182DC(void *, u16 *);
extern void sub_08017A8C(void);

struct Obj18 { u8 pad[0xC]; u8 f; };
struct Obj { u8 pad[0x18]; struct Obj18 *p18; u8 pad2[4]; void (*p20)(void); };
struct New { u8 pad[0x68]; s32 x68; };

void sub_08017AD0(struct Obj *arg0) {
    u16 **slot;
    u8 **bp;
    u32 p;
    u8 *base;
    struct New *t;
    slot = &curActorPtr;
    bp = &gRelocBase;
    p = (u32)*slot;
    do { base = *bp; } while (0);
    if (p != 0) {
        p = *(u16 *)p;
        if (p & 0x10000)
            p = 0;
        p += (u32)base;
    }
do {
do {
do {
do {
    if (8 & arg0->p18->f) {
        t = sub_08017D68(0x76, arg0, 0x14, 0x23, 0);
        sub_080182DC(t, (u16 *)p);
        t->x68 = 0x300;
        arg0->p20 = sub_08017A8C;
    }
} while (0);
} while (0);
} while (0);
} while (0);
}
