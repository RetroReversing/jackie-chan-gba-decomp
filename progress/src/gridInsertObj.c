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

void gridInsertObj(Grid *g, s32 id) {
    Obj *obj = &g->objs[id];
    u8 key = (u32) (obj->x ^ obj->y) >> 5;
    u8 n = g->freeList[g->count++];
    Node *node = &g->nodes[n];
    node->id = id;
    node->next = g->heads[key];
    g->heads[key] = n;
}
