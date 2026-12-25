#include "common.h"

extern u8 D_08022964[];

typedef struct { u8 pad[0xC]; u8 flags; u8 padD[0]; } Spr;
typedef struct { u8 pad0[8]; u8 m8; u8 pad9[3]; u8 mC; } Sprite;
typedef struct { u8 pad[0x18]; Sprite *spr; } Ent;
typedef struct { u16 id; u8 dy; s8 dx; u16 frame; u16 pad; u32 pad2; } Item;
typedef struct { u32 head; Item items[4]; } Data;
typedef struct { u32 pad0; Data *data; u32 pad8; u16 *handles[4]; } Obj;
typedef struct { s32 x; s32 y; } Pos;
extern u16 *spriteCreateAt(u16, u16, u16);
extern u32 gRelocBase;

static inline Ent *resolve(u16 *h) {
    u32 base = gRelocBase;
    Ent *r = (Ent *)h;
    if (h) r = (Ent *)(*(volatile u16 *)h + base);
    return r;
}

/**
 * Creates one sprite for each active row of the menu's item list, placing it at the row's fixed
 * position plus the row's offset, and stores the sprite handle back in the menu. It also sets the
 * sprite's high-priority flag and its frame number. Called once per frame from runMenuScreen.
 */
void menuSpawnItemSprites(Obj *obj) {
    s32 i;
    u32 t;
    u16 *h;
    u32 base;
    Ent *e;
    Sprite *sp;
    s32 x;
    s32 y;
    Pos *table = (Pos *)((u32)D_08022964);

    for (i = 0; i < 4; i++) {
        if (obj->data->items[i].id != 0xFFFF) {
            h = obj->handles[i] = spriteCreateAt(obj->data->items[i].id, table[i].x + obj->data->items[i].dx, y = (u16)(table[i].y + (s8)obj->data->items[i].dy));
            e = resolve(h);
            y = (u32)e->spr;
            x = 0x20;
            x |= ((Sprite *)y)->mC;
            ((Sprite *)y)->mC = x;
            x = (u32)e->spr;
            ((Sprite *)x)->m8 = obj->data->items[i].frame;
        }
    }
}
