#include "common.h"

s32 spawnSpriteAt(s32, u16, u16, u16);

/** Calls spawnSpriteAt with the three coordinates cut to 16 bits. Nothing calls it. */
s32 spawnSpriteAtHalfwords(s32 kind, u16 x, u16 y, u16 z) {
    return spawnSpriteAt(kind, x, y, z);
}
