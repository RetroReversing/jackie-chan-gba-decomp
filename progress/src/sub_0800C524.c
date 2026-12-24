typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
extern u32 gRelocBase;
typedef struct { u8 pad0[0x10]; u8 flags; } Spr;
typedef struct { u8 pad0[0x18]; Spr *spr; u8 pad1C[0x84-0x1C]; u16 *h; u8 pad88[0xE0-0x88]; s32 mE0; } Obj;
void actorLaunchLinkedPartner(void *, s32, s32);
s32 sub_08003964(void);
s32 sub_0800397C(s32, s32);
void sub_0800C31C(void *);
void sub_0800C188(void *);
void sub_0800C524(Obj *self) {
    Obj *me = self;
    u16 *s;

    if (self->h) { u32 *bank = &gRelocBase; u32 base; s = self->h; do { base = *bank; } while (0); if ((u16)(u32)s & 0x10000) s = 0; if (s) { s = (u16 *)(u32)*s; if ((u16)(u32)s & 0x10000) s = 0; s = (u16 *)((u32)s + base); }
        if ((u16)base & 0x20000) ((DeadEnd *)base)(); }
    else
        s = 0;
    self->mE0 = 0;
    me->spr->flags &= 0xFD;
    if (s)
        actorLaunchLinkedPartner(self, 0, 0);
    if (sub_0800397C(sub_08003964(), 10) == 0)
        sub_0800C31C(me);
    else
        sub_0800C188(self);
}

