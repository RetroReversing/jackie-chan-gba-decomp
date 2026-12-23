extern s32 sub_08003964(void);
extern u32 sub_0800397C(s32, s32);

struct Anim { u8 pad[0x23]; u8 kind; };
struct Info { u8 pad[0x16]; u16 height; };
struct Level { u32 unk0, unk4, unk8; struct Info *info[1]; };
extern struct Level D_03003E30;

struct Obj { u8 pad[0x18]; struct Anim *anim; u8 pad1C[0x30]; s32 targetX; s32 targetY; u8 pad54[8]; s32 posX; };
struct Other { u8 pad[0x64]; s32 posY; };
extern u16 *D_03003E1C;
extern u32 D_03000000;

static inline void *Resolve(u16 **slot, u32 *anchor)
{
    u16 *h = *slot;
    u32 base;
    do { base = *anchor; } while (0);
    if (h != 0) {
        h = (u16 *)(u32)*h;
        if ((u32)h & 0x10000) h = 0;
        h = (u16 *)((u32)h + base);
    }
    return h;
}

void sub_080096F0(struct Obj *self) {
    struct Other *other = Resolve(&D_03003E1C, &D_03000000);
    s32 x = D_03003E30.info[self->anim->kind]->height << 8;
    s32 cur = self->posX & 0xFFFFFF00;
    s32 ry;
    s32 y = other->posY & 0xFFFFFF00;
    if (cur < x) {
        x += (0xD0 - sub_0800397C(sub_08003964(), 0x50)) << 8;
    } else {
        x += (sub_0800397C(sub_08003964(), 0x50) + 0x20) << 8;
    }
    if (sub_0800397C(sub_08003964(), 0xFF) <= 0x7E) {
        ry = sub_0800397C(sub_08003964(), 0x50) + 0x14;
        ry = y - (ry << 8);
    } else {
        ry = sub_0800397C(sub_08003964(), 0x50) + 0x14;
        ry = y + (ry << 8);
    }
    self->targetX = x;
    self->targetY = ry;
}
