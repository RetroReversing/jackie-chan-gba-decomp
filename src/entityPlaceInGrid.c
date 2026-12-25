#include "common.h"

typedef struct { u32 m0; u32 flag; u8 pad8[8]; u16 x; u16 y; u8 pad14[4]; } Obj;
typedef struct { u8 pad0[0x610]; Obj objs[1]; } Grid;
typedef struct { u8 b0:3; u8 flag:1; u8 b4:4; u8 pad1; u8 id; u8 pad3[0x11]; s32 kind; } Ent;
typedef struct { s32 m0; s32 m4; s32 type; } Kind;
typedef struct { u8 pad0[0x14]; void (*fn)(Ent *, Obj *); u8 pad18[4]; } Type;
extern Kind gEntityKinds[];
extern Type gEntityTypes[];
void gridInsertObj(Grid *g, s32 id);

/* Places an entity into its grid object slot (slot 0xFF means none): clears the slot, copies the
   entity's flag, runs the callback of the entity's type if it has one, then links the slot into the grid. */
void entityPlaceInGrid(Ent *ent, Grid *grid) {
    u8 objId = ent->id;
    s32 type;
    if (objId != 0xFF) {
        Obj *slot = &grid->objs[objId];
        slot->m0 = 0;
        slot->flag = ent->flag;
        type = gEntityKinds[ent->kind].type;
        if (gEntityTypes[type].fn != 0) {
            gEntityTypes[type].fn(ent, slot);
        }
        gridInsertObj(grid, objId);
    }
}
