#include "common.h"

extern s32 randNext(void);
extern u32 randModulo(s32, s32);

struct Anim { u8 pad[0x23]; u8 kind; };
struct Info { u8 pad[0x16]; u16 height; };
struct Level { u32 unk0, unk4, unk8; struct Info *info[1]; };
extern struct Level gSpriteTable;

struct Obj { u8 pad[0x18]; struct Anim *anim; u8 pad1C[0x30]; s32 targetX; s32 targetY; u8 pad54[8]; s32 posX; };
struct Other { u8 pad[0x64]; s32 posY; };
extern u16 *gCurActorRef;
extern u32 gRelocBase;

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

/**
 * Chooses a new random target point for an object, relative to its linked partner and the sprite's
 * height. The X target goes to one side of the object depending on which side it is on, and the Y
 * target lands above or below the partner at random. Stores the result in targetX and targetY.
 */
void objPickTarget(struct Obj *obj) {
    struct Other *linked = Resolve(&gCurActorRef, &gRelocBase);
    s32 tx = gSpriteTable.info[obj->anim->kind]->height << 8;
    s32 curX = obj->posX & 0xFFFFFF00;
    s32 ty;
    s32 anchorY = linked->posY & 0xFFFFFF00;
    if (curX < tx) {
        tx += (0xD0 - randModulo(randNext(), 0x50)) << 8;
    } else {
        tx += (randModulo(randNext(), 0x50) + 0x20) << 8;
    }
    if (randModulo(randNext(), 0xFF) <= 0x7E) {
        ty = randModulo(randNext(), 0x50) + 0x14;
        ty = anchorY - (ty << 8);
    } else {
        ty = randModulo(randNext(), 0x50) + 0x14;
        ty = anchorY + (ty << 8);
    }
    obj->targetX = tx;
    obj->targetY = ty;
}
