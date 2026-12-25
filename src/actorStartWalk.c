#include "common.h"

typedef struct Sprite {
    u8 pad0[8];
    u8 anim;       /* 0x08 */
    u8 frame;      /* 0x09 */
    u8 padA;
    u8 timer;      /* 0x0B */
    u8 flags;      /* 0x0C */
    u8 padD[3];
    u8 attr;       /* 0x10: bit 3 (0x08) is horizontal flip */
    u8 pad11[0x12];
    u8 infoIndex;  /* 0x23: index into gSpriteTable.info */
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
extern void actorWalkStep(void);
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

/**
 * Starts a new random walk once the previous one has ended. It rolls a random speed, drift and walk
 * time, and picks the facing and vertical direction so the actor avoids screen edges and blocked
 * directions. The actor and its linked partner get the walk animation. Sometimes it hands over to
 * actorBeginTargetState instead, and it stops the actor when both axes are blocked.
 */
void actorStartWalk(Actor *self) {
    Child *partner;
    s32 edge = 0;
    Actor *actor = self;
    s32 blocked;
    s32 spriteHeight;

    {
        u16 **slot = &actor->child;
        u32 *anchor = &gRelocBase;
        u32 base;
        partner = (Child *)*slot;
        do { base = *anchor; } while (0);
        if (partner != NULL) {
            partner = (Child *)(u32)*(u16 *)partner;
            if ((u32)partner & 0x10000) base = 0;
            partner = (Child *)((u32)partner + base);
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
    spriteHeight = gSpriteTable.info[((u8 *)self->sprite)[0x23]]->height << 8;
    if (self->y > (u32)(spriteHeight + 0xD000))
        edge = 1;
    else if (self->y < (u32)(spriteHeight + 0x2000))
        edge = 2;
    if (!(actor->keys & 0x808) && randModulo(randNext(), 0xFF) <= 0x7E)
        actor->up = 1;
    else if (!(actor->keys & 0x1010))
        actor->up = 0;
    else
        blocked = 1;
    if (!(actor->keys & 0x404) && randModulo(randNext(), 0xFF) <= 0x7E && edge != 2)
        actor->flip = 1;
    else if (!(actor->keys & 0x202) && edge != 1)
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
        u32 facing = actor->flip;
        if (facing != (self->sprite->flags & 1)) {
            self->sprite->attr |= 8;
            if (partner != NULL)
                partner->sprite->attr |= 8;
        } else {
            self->sprite->attr &= 0xF7;
            if (partner != NULL)
                partner->sprite->attr &= 0xF7;
        }
    }
    self->timer = randModulo(randNext(), 0xB4) + 0x3C;
    {
        s32 anim = gObjAnimTable[self->kind][0] + 4;
        SetAnim(self->sprite, anim);
    }
    if (actor->child != NULL)
        SetAnim(partner->sprite, 1);
    self->update = actorWalkStep;
}
