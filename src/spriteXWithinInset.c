#include "common.h"

typedef struct { u8 pad00[0x16]; u16 x; } View;
typedef struct { u8 pad00[0xC]; View *views[1]; } SpriteTable;
typedef struct { u8 pad00[0xE]; u16 x; u8 pad10[0x13]; u8 view; } Sprite;
extern SpriteTable gSpriteTable;

/** Returns -1 when the sprite lies inside its view's 240 pixels less an inset on both sides, otherwise 0. */
s32 spriteXWithinInset(Sprite *sprite, u8 inset) {
    u32 left = (u16)( gSpriteTable.views[sprite->view]->x + inset);
    s32 width = inset * 2;
    u32 right;

    width -= 0xF0;
    right = (u16)(left - width);

    if (sprite->x > left && sprite->x < right)
        return -1;
    return 0;
}
