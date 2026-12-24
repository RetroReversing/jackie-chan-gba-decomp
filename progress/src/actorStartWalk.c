typedef struct Sprite {
    u8 pad0[8];
    u8 anim;       /* 0x08 */
    u8 frame;      /* 0x09 */
    u8 padA;
    u8 timer;      /* 0x0B */
    u8 flags;      /* 0x0C */
    u8 padD[3];
    u8 attr;       /* 0x10 */
} Sprite;

typedef struct Child {
    u8 pad0[0x18];
    Sprite *sprite; /* 0x18 */
} Child;

typedef struct Actor {
    u8 pad0[4];
    u8 timer;       /* 0x04 */
    u8 kind;        /* 0x05 */
    u8 pad6[0x12];
    Sprite *sprite; /* 0x18 */
    u8 pad1C[4];
    void (*update)(void); /* 0x20 */
    u8 pad24[4];
    u8 b0:3;        /* 0x28 */
    u8 flip:1;
    u8 b4:1;
    u8 up:1;
    u8 b6:2;
    u8 pad29[0x2F];
    u32 keys;       /* 0x58 */
    u32 y;          /* 0x5C */
    u8 pad60[8];
    s32 velX;       /* 0x68 */
    s32 velY;       /* 0x6C */
    s32 unk70;      /* 0x70 */
    u8 pad74[0x10];
    u16 *child;     /* 0x84 */
} Actor;

struct SpriteInfo { u8 pad[0x16]; u16 height; };
struct SpriteTable { u8 pad[0xC]; struct SpriteInfo *info[1]; };
extern struct SpriteTable gSpriteTable;
extern u8 gObjAnimTable[][12];

s32 randNext(void);
u32 randModulo(s32, s32);
s32 spriteOffscreenX(Actor *);
extern void sub_08013E54(void);
extern void actorBeginTargetState(void);

extern u32 gRelocBase;

static inline void SetAnim(Sprite *s, s32 anim)
{
    if (s->anim != anim) {
        s->anim = anim;
        s->frame = 0;
        s->timer = 0;
        s->flags &= 0xF7;
    }
}

void actorStartWalk(Actor *self) {
    Child *child;
    s32 side = 0;
    Actor *actor = self;
    s32 blocked;
    s32 h;

    {
        u16 **slot = &actor->child;
        u32 *anchor = &gRelocBase;
        u32 base;
        child = (Child *)*slot;
        do { base = *anchor; } while (0);
        if (child != NULL) {
            child = (Child *)(u32)*(u16 *)child;
            if ((u32)child & 0x10000) base = 0;
            child = (Child *)((u32)child + base);
        }
    }
    blocked = 0;
    self->velX = randModulo(randNext(), 0xFF) + 0x100;
    self->unk70 = randModulo(randNext(), 0xFF);
    self->timer = 0x78;
    if (randModulo(randNext(), 0xFF) <= 0x1D || spriteOffscreenX(self) != 0) {
        self->update = actorBeginTargetState;
        return;
    }
    h = gSpriteTable.info[((u8 *)self->sprite)[0x23]]->height << 8;
    if (self->y > (u32)(h + 0xD000))
        side = 1;
    else if (self->y < (u32)(h + 0x2000))
        side = 2;
    if (!(actor->keys & 0x808) && randModulo(randNext(), 0xFF) <= 0x7E)
        actor->up = 1;
    else if (!(actor->keys & 0x1010))
        actor->up = 0;
    else
        blocked = 1;
    if (!(actor->keys & 0x404) && randModulo(randNext(), 0xFF) <= 0x7E && side != 2)
        actor->flip = 1;
    else if (!(actor->keys & 0x202) && side != 1)
        actor->flip = 0;
    else
        blocked |= 2;
    if (blocked == 3) {
        actor->velX = 0;
        actor->velY = 0;
        actor->unk70 = 0;
        return;
    }
    {
        u32 f = actor->flip;
        if (f != (self->sprite->flags & 1)) {
        self->sprite->attr |= 8;
        if (child != NULL)
            child->sprite->attr |= 8;
    } else {
        self->sprite->attr &= 0xF7;
        if (child != NULL)
            child->sprite->attr &= 0xF7;
    }
    }
    self->timer = randModulo(randNext(), 0xB4) + 0x3C;
    {
        s32 anim = gObjAnimTable[self->kind][0] + 4;
        SetAnim(self->sprite, anim);
    }
    if (actor->child != NULL)
        SetAnim(child->sprite, 1);
    self->update = sub_08013E54;
}
