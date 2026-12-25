#include "common.h"

typedef struct { u8 pad00[0xC]; u8 flags; } Sprite;
typedef struct { u8 count; u8 pad01[3]; Sprite *sprites[1]; } SpriteRow;
void blockPoolFree(void *);

/** Marks every sprite of a row made by spawnSpriteRow for removal and frees the row. Nothing calls it. */
void freeSpriteRow(SpriteRow *row) {
    u8 i;

    for (i = 0; i < row->count; i++)
        row->sprites[i]->flags |= 0x80;
    blockPoolFree(row);
}
