struct Spr { u8 pad[0xC]; u8 flags; u8 padD[8]; u8 unk15; };

struct Actor {
    u8 pad0[0x18];
    struct Spr *spr;
    u8 pad1C[0xC];
    u32 lo : 3;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 hi : 2;
    u8 pad29[0x33];
    u32 x;
    u32 y;
    u32 z;
};

extern s32 gRelocBase;
u16 *spawnSpriteAt(s32, u16, u16, u16);

void *actorSpawnChildSprite(s32 type, struct Actor *parent, u16 dx, u16 dy, u16 dz) {
    u16 x;
    u16 *h;
    s32 base;
    struct Actor *child;
    struct Actor *t; u32 u;
    child = 0;

    if (parent->spr->flags & 1)
        x = (parent->x >> 8) - dx;
    else
        x = (parent->x >> 8) - -dx; 
    h = spawnSpriteAt(type, x, (parent->y >> 8) - -dy, (parent->z >> 8) - -dz);
    base = gRelocBase;
    u = (u32)h; if (u) { u = *(u16 *)u; if (u & 0x10000) u = 0; u += base; } t = (struct Actor *)u; child = t;
    child->spr->unk15 = parent->spr->unk15;
    child->b3 = parent->b3;
    child->b4 = parent->b4;
    child->b5 = parent->b5;
    child->spr->flags &= ~1;
    child->spr->flags |= parent->spr->flags & 1;
    return child;
}

