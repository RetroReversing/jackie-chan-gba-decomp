typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct {
    u8 pad00[8];
    u8 m8, m9, mA, mB;
    u8 flagsC;
} Sprite;

typedef struct Actor {
    u8 m0;
    u8 type;
    u8 pad02[0x16];
    Sprite *sprite;
    u8 pad1C[4];
    void (*callback)(void *);
    u8 pad24[4];
    u8 b0 : 1;
    u8 b12 : 2;
    u8 flip : 1;
    u8 b4 : 1;
    u8 b57 : 3;
    u8 c0 : 1;
    u8 c17 : 7;
    u8 pad2A;
    u8 m2B;
    u8 pad2C[4];
    s16 m30;
    u8 pad32[0x36];
    s32 m68;
    s32 m6C;
    s32 m70;
    u8 pad74[0x10];
    u16 *linked;
    u8 pad88[0x50];
    u8 d01 : 2;
    u8 d2 : 1;
    u8 d37 : 5;
    u8 padD9[7];
    s32 mE0;
} Actor;

extern u32 gRelocBase;
extern s32 D_03000C14;
extern s32 D_03005230;
void sub_0800B9D0(void *);

#define other ((Actor *)h)
void objInitCallbackState(Actor *self)
{
    u32 h;
    u32 flip;
    s32 zero;

    if (self->linked != NULL) {
        u32 *bank = &gRelocBase;
        u32 base;
        h = (u32)self->linked;
        base = *bank;
        if ((u16)h & 0x10000) h = 0;
        if (h) {
            h = *(u16 *)h;
            if ((u16)h & 0x10000) h = 0;
            h += base;
        } if ((u16)base & 0x20000) ((DeadEnd *)base)();
    } else {
        h = 0;
    }
    self->m30 = 0;
    D_03000C14 = 0;
    D_03005230 = 0;
    self->d2 = 0;
    self->m68 = 0;
    self->m6C = 0;
    self->m70 = 0;
    flip = self->flip;
    if (flip != (self->sprite->flagsC & 1)) {
        if (flip)
            self->flip = 0;
        else
            self->flip = 1;
    }
    self->b0 = 1;
    self->b4 = 1;
    zero = 0;
    self->mE0 = zero;
    self->m2B = zero;
    if (other == NULL) {
        Sprite *s = self->sprite;
        s->m8 = 0x18;
        s->m9 = 0;
        s->mB = 0;
        s->flagsC &= ~8;
    } else if (other->type == 4) {
        Sprite *s = self->sprite;
        s->m8 = 0x26;
        do { s->m9 = 0; } while (0);
        s->mB = 0;
        s->flagsC &= ~8;
        {
        Sprite *t = other->sprite;
        t->m8 = 0;
        t->m9 = 0;
        t->mB = 0;
        t->flagsC &= ~8;
        }
    } else {
        Sprite *s = self->sprite;
        s->m8 = 0x43;
        s->m9 = 0;
        s->mB = 0;
        s->flagsC &= ~8;
    }
    if (other != NULL) {
        other->sprite->flagsC &= ~0x10;
        if (self->sprite->flagsC & 1) {
            other->sprite->flagsC |= 1;
            other->flip = 1;
        } else {
            other->sprite->flagsC &= ~1;
            other->flip = 0;
        }
        other->c0 = 0;
    }
    self->callback = sub_0800B9D0;
}

