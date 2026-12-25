#include "common.h"

typedef struct { u8 index; u8 next; u8 pad[2]; } Entry;
typedef struct { void *p0; u8 pad4[4]; u16 x; u16 y; u8 padC[0xC]; } Obj;
typedef struct {
    u8 pad0[4];
    u32 count;
    u8 pad8[4];
    Entry entries[0x100];
    u8 free[0x100];
    u8 map[0x100];
    u8 used;
    u8 pad60D[0xB];
    Obj objs[1];
} Grid;
static inline u8 Alloc(Grid *g) { return g->free[g->used++]; }
static inline u8 Key(Obj *o) { return (o->x ^ o->y) >> 5; }
static inline void Add(Grid *g, u8 key, u8 i) { u8 slot = Alloc(g); Entry *e = &g->entries[slot]; e->index = i; e->next = g->map[key]; g->map[key] = slot; }
/**
 * Fills the spatial grid from the object list. For each live object (one with a non-null p0) it
 * computes a bucket key from the object's x and y and adds the object's index to that bucket's linked
 * list.
 */
void spatialGridBuild(Grid *g) {
    u32 i;
    for (i = 0; i < g->count; i++) {
        Obj *objs = g->objs;
        Obj *o = &objs[i];
        if (o->p0 != 0) {
Add(g, Key(o), i);
        }
    }
}
