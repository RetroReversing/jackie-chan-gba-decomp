typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
void actorLaunchLinkedPartner(void *, s16, s16);
extern u32 gRelocBase;
typedef struct {
    u8 m0; u8 m1; u8 pad2[0x26];
    u8 f0:1; u8 f1:1; u8 f2:1; u8 f3:1; u8 f4:1; u8 f5:1; u8 f6:1; u8 f7:1;
    u8 g0:1; u8 g1:1; u8 g2:1; u8 g3:1; u8 g4:1; u8 g5:3;
} Spr;
typedef struct { u8 pad0[0x84]; u16 *h; } Obj;
void sub_08005654(Obj *obj, u16 x, u16 y) {
    Spr *s;

    if (obj->h) { u32 *bank = &gRelocBase; u32 base; s = (Spr *)obj->h; do { base = *bank; } while (0); if ((u16)(u32)s & 0x10000) s = 0; if (s) { s = (Spr *)(u32)*(u16 *)s; if ((u16)(u32)s & 0x10000) s = 0; s = (Spr *)((u32)s + base); } if ((u16)base & 0x20000) ((DeadEnd *)base)(); }
    else
        s = 0;
    actorLaunchLinkedPartner(obj, x, y);
    s->f7 = 1;
    s->g0 = 1;
    if (s->m1 == 1) {
        s->f1 = 1;
        s->g4 = 1;
    } else {
        s->f1 = 0;
    }
}

