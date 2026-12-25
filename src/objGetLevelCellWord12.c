#include "common.h"

typedef struct { u8 pad00[0x10]; u16 a; u16 b; u8 pad14[4]; } LevelCell;
typedef struct { u8 pad000[0x610]; LevelCell cells[1]; } LevelGrid;
typedef struct { u8 pad00[2]; u8 cell; } Obj;
extern LevelGrid *gLevelGrid;

/** Returns the second halfword of the level cell the object belongs to. Nothing calls it. */
u16 objGetLevelCellWord12(Obj *obj) {
    LevelGrid **grid = &gLevelGrid;
    u32 offset = obj->cell * sizeof(LevelCell) + 0x610;

    return ((LevelCell *)((u8 *)*grid + offset))->b;
}
