#include "common.h"

typedef struct { u8 pad0[0x10]; u16 x; u16 y; u8 pad14[4]; } Obj;
typedef struct { u8 id; u8 next; u8 pad[2]; } Node;
typedef struct {
    u8 pad0[0xC];
    Node nodes[0x100];
    u8 freeList[0x100];
    u8 heads[0x100];
    u8 count;
    u8 pad60D[3];
    Obj objs[1];
} Grid;

/**
 * Adds an object to the spatial grid. It takes the next free node from the pool, hashes the object's x
 * and y position into a bucket, and pushes the node onto the front of that bucket's list.
 * entityPlaceInGrid calls it when an object enters the grid.
 */
void gridInsertObj(Grid *grid, s32 id) {
    Obj *obj = &grid->objs[id];
    u8 bucket = (u32) (obj->x ^ obj->y) >> 5;
    u8 slot = grid->freeList[grid->count++];
    Node *entry = &grid->nodes[slot];
    entry->id = id;
    entry->next = grid->heads[bucket];
    grid->heads[bucket] = slot;
}
