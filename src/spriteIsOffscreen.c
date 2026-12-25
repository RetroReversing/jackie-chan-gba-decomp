#include "common.h"

typedef struct { u8 pad00[0x16]; u16 x; u16 pad18; u16 y; } View;
typedef struct { u8 pad00[0xC]; View *views[1]; } SpriteTable;
typedef struct { u8 pad00[0xE]; u16 x; u16 pad10; u16 y; u8 pad14[0xF]; u8 view; } Sprite;
typedef struct { u8 pad00[0x18]; Sprite *sprite; } Obj;
extern SpriteTable gSpriteTable;

/** Returns -1 when the object's sprite lies outside its view's 240 by 160 pixels, otherwise 0. */
s32 spriteIsOffscreen(Obj *obj) {
    s32 result = 0;
    Sprite *sprite;
    s32 viewX = gSpriteTable.views[(sprite = obj->sprite)->view]->x;
    s32 viewY = gSpriteTable.views[sprite->view]->y;
    s32 x = sprite->x;
    s32 y = sprite->y;

    if (y < viewY || y > viewY + 0xA0 || x < viewX || x > viewX + 0xF0)
        result = -1;
    return result;
}
