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

static inline u8 *R3(Obj *o, s32 v) { u16 *h = releaseItemHandle(o, v); u32 base = gRelocBase; u32 r = (u32)h; if (r != 0) { r = *(u16 *)r; if (r & 0x10000) r = 0; r += base; } return (u8 *)r; }
static inline void *Resolve(u16 *h) {
    u32 base = gRelocBase;
    if (h != NULL)
        h = (u16 *)(*h + base);
    return h;
}

s32 mapCellReleaseInView(Pool *pool, s32 x, s32 y, s32 view) {
    u8 key;
    s32 count;
    u8 *link;
    u8 i;
    u32 n;
    key = x ^ y;
    count = 0;
    link = &pool->heads[key];

    while ((i = *link) != 0xFF) {
        Node *node;
        Obj *obj;
        do { node = &pool->nodes[i]; } while (0);
        do { n = node->obj; } while (0);
        obj = &pool->objs[n];
        if (objInCameraView(obj, view)) {
            count += 2;
            count--;
            { u8 *h2 = R3(obj, view);
            do { n = node->obj; } while (0);
            h2[2] = n; }
            *link = node->next;
            pool->freeList[--pool->freeCount] = i;
        } else {
            link = &node->next;
        }
    }
    return count;
}
