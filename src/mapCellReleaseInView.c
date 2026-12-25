#include "common.h"

typedef struct Node { u8 obj; u8 next; u8 pad2[2]; } Node;
typedef struct Obj { u8 pad[0x18]; } Obj;
typedef struct Pool {
    u8 pad0[0xC];
    Node nodes[0x100];
    u8 freeList[0x100];
    u8 heads[0x100];
    u8 freeCount;
    u8 pad60D[3];
    Obj objs[1];
} Pool;

extern u32 gRelocBase;
u16 *releaseItemHandle(Obj *, s32);
s32 objInCameraView(Obj *, s32);

static inline u8 *releaseItemRef(Obj *o, s32 v) { u16 *h = releaseItemHandle(o, v); u32 base = gRelocBase; u32 r = (u32)h; if (r != 0) { r = *(u16 *)r; if (r & 0x10000) r = 0; r += base; } return (u8 *)r; }
static inline void *Resolve(u16 *h) {
    u32 base = gRelocBase;
    if (h != NULL)
        h = (u16 *)(*h + base);
    return h;
}

/**
 * Releases the objects in one map cell that are inside the camera view. The cell's list is picked by
 * x ^ y, and each node whose object is in view is unlinked, its object index is stored in the item's
 * handle, and the node goes back on the free list. Returns the number of released entries.
 */
s32 mapCellReleaseInView(Pool *pool, s32 x, s32 y, s32 view) {
    u8 key;
    s32 count;
    u8 *link;
    u8 nodeIdx;
    u32 objIdx;
    key = x ^ y;
    count = 0;
    link = &pool->heads[key];

    while ((nodeIdx = *link) != 0xFF) {
        Node *node;
        Obj *obj;
        do { node = &pool->nodes[nodeIdx]; } while (0);
        do { objIdx = node->obj; } while (0);
        obj = &pool->objs[objIdx];
        if (objInCameraView(obj, view)) {
            count += 2;
            count--;
            { u8 *itemRef = releaseItemRef(obj, view);
            do { objIdx = node->obj; } while (0);
            itemRef[2] = objIdx; }
            *link = node->next;
            pool->freeList[--pool->freeCount] = nodeIdx;
        } else {
            link = &node->next;
        }
    }
    return count;
}
