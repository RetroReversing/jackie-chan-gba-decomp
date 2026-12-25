#include "common.h"

extern u16 *gCurActorRef;
extern u32 gRelocBase;

typedef struct { u8 pad00[0xE]; u16 x; u16 pad10; u16 y; u8 pad14[0xF]; u8 view; } Sprite;
typedef struct { u8 pad00[0x18]; Sprite *sprite; } Obj;
typedef struct { u8 pad00[0x16]; s16 x; u16 pad18; s16 y; } View;
typedef struct {
    u8 pad00[4];
    u8 scrollLeft : 1;  /* 0x04 */
    u8 scrollUp : 1;
    u8 b2 : 6;
    u8 pad05;
    u16 speedX;         /* 0x06 */
    u16 pad08;
    u16 speedY;         /* 0x0A */
    View *views[1];     /* 0x0C */
} SpriteTable;
extern SpriteTable gSpriteTable;
extern u16 *D_03005468;

#define RESOLVE(obj, slot, spare) { \
    obj = (Obj *)*slot; \
    if (obj) { \
        obj = (Obj *)(u32)*(u16 *)obj; \
        if ((u32)obj & 0x10000) spare = 0; \
        obj = (Obj *)((u32)obj + base); \
    } \
}

/**
 * Aims the view at a point a quarter of the way between the boss in D_03005468 and the player: it stores
 * the direction and a quarter of the distance as the scroll speed on each axis. Nothing calls it.
 */
void cameraUpdateMidpointScroll(void) {
    u32 base;
    Obj *boss;
    Obj *player;
    Sprite *near;
    Sprite *far;
    Sprite *far2;
    s16 x;
    s16 y;
    s16 viewX;
    s16 speedY;
    s16 viewY;

    do { do { near = (Sprite *)&D_03005468; } while (0); } while (0);
    base = gRelocBase;
    RESOLVE(boss, (u16 **)near, boss);
    RESOLVE(player, &gCurActorRef, base);
    near = ((volatile Obj *)player)->sprite;
    far = ((volatile Obj *)boss)->sprite;
    if (near->x < far->x)
        x = near->x + ((far->x - near->x) >> 2) - 0x78;
    else
        x = far->x + ((near->x - far->x) >> 2) - 0x78;
    do { base = (u32)player->sprite; } while (0);
    far2 = boss->sprite;
    if (((Sprite *)base)->y < far2->y)
        y = ((Sprite *)base)->y + ((far2->y - ((Sprite *)base)->y) >> 2) - 0x50;
    else
        y = far2->y + ((((Sprite *)base)->y - far2->y) >> 2) - 0x50;
    if (x < 0)
        x = 0;
    if (y < 0)
        y = 0;
    viewX = gSpriteTable.views[boss->sprite->view]->x;
    viewY = gSpriteTable.views[boss->sprite->view]->y;
    if (x > viewX) {
        gSpriteTable.scrollLeft = 0;
        x = (x - viewX) >> 2;
    } else {
        gSpriteTable.scrollLeft = 1;
        x = (viewX - x) >> 2;
    }
    if (y > viewY) {
        gSpriteTable.scrollUp = 0;
        speedY = (y - viewY) >> 2;
    } else {
        gSpriteTable.scrollUp = 1;
        speedY = (viewY - y) >> 2;
    }
    gSpriteTable.speedX = x;
    gSpriteTable.speedY = speedY;
}
