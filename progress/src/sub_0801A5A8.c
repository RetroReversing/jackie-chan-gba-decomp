typedef struct { u8 pad0[0x8]; u8 anim; u8 f9; u8 fA; u8 fB; u8 flags; } Sprite;
typedef struct Obj {
    u8 pad0[0x18]; Sprite *spr; u8 pad1c[4]; void *cb; u8 pad24[4]; u8 lo:7; u8 f:1; u8 pad29[3]; u8 mode;
    u8 pad2d[0x3B]; s32 f68; u8 pad6c[4]; s32 f70; u8 pad74[0x64]; u8 fD8; u8 fD9;
} Obj;
extern void sub_0801A618(void *);
extern s32 sub_08003964(void);
extern u32 sub_0800397C(s32, s32);
extern void sub_0801A93C(void);
static inline void set_anim(Sprite *s, u8 a) { s->anim = a; s->f9 = 0; s->fB = 0; s->flags &= 0xF7; }
void sub_0801A5A8(Obj *self) {
    Obj *o = self;
    if (self->fD8 == self->mode || self->fD9 == self->mode || self->mode == 0) {
        sub_0801A618(o);
        return;
    }
    self->f68 = 0;
    self->f70 = 0;
    self->f = 0;
    if (sub_0800397C(sub_08003964(), 0xFF) <= 0x7F)
        set_anim(self->spr, 0xB);
    else
        set_anim(self->spr, 0xC);
    self->cb = sub_0801A93C;
}
