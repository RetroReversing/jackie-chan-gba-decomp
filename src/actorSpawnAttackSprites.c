#include "common.h"

typedef struct { u8 pad0; u8 type; } Ent;
typedef struct { u8 pad0[0xC]; u8 flags; } Sprite;
typedef struct { u8 pad0[0x18]; Sprite *sprite; u8 pad1C[0x2C]; s32 f48; } Obj;
extern u16 D_03004BB0;
extern Ent *D_03004BC0[];
extern u16 kAttackSpawnOffsetX;
extern u16 kAttackSpawnOffsetXFlipped;
s32 actorSpawnChildSprite(s32, Obj *, s16, s16, s16);

/**
 * Spawns the two sprites for an actor's attack effect. It counts the type-1 objects in gObjList into
 * the actor's f48 field and spawns only while that count is 4 or fewer. The variant picks the sprite
 * IDs and the offset of the second sprite.
 */
void actorSpawnAttackSprites(Obj *actor, s32 variant) {
    Obj *self = actor;
    s16 offX = 0x30;
    s16 offY = 0;
    s16 offZ = -10;
    u8 liveCount = 0;
    u8 idx;
    s32 spriteFixed;
    s32 spriteVariant;

    for (idx = 0; idx < D_03004BB0; idx++) {
        if (D_03004BC0[idx]->type == 1)
            liveCount++;
    }
    self->f48 = liveCount;
    switch (variant) {
    case 1:
    default:
        spriteFixed = 0x83;
        spriteVariant = 0x6C;
        break;
    case 2:
        offX = 0x20;
        offZ = 0;
        spriteFixed = 0x80;
        spriteVariant = 0x7D;
        break;
    case 0:
        spriteFixed = 0x81;
        spriteVariant = 0x7E;
        break;
    case 3:
        offX = kAttackSpawnOffsetX;
        offY = 0;
        offZ = -8;
        if (actor->sprite->flags & 1)
            offX = kAttackSpawnOffsetXFlipped;
        spriteFixed = 0x82;
        spriteVariant = 0x7F;
        break;
    }
    if ((u32)self->f48 <= 4) {
        actorSpawnChildSprite(spriteFixed, self, 0, 0x38, -8);
        actorSpawnChildSprite(spriteVariant, self, offX, offY, offZ);
    }
}
