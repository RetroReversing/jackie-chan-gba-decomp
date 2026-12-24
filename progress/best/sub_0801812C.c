typedef struct { u16 off; } Handle;
typedef struct {
    u8 pad0;
    u8 type;
    u8 pad2[0x12];
    int state;
    u8 pad18[0x14];
    u8 flag;
} Obj;
typedef struct { u32 count; u8 *items[1]; } List;
typedef struct { u8 pad0[0x38]; int free; List *list; } Pool;
typedef struct { u8 pad0[0x14]; struct { u8 bits : 6; } e[1]; } Item;

extern void sub_08004F10(void *, void *, void *, int, int);
extern Obj *gObjList[];
extern int gRelocBase;
extern Handle *curActorPtr;
extern u16 gObjListCount;
extern Handle *D_030050D4;
extern const u8 D_0802273C[];

#define RESOLVE(out, slot, bp) { Handle **s_ = (slot); int *b_ = (bp); u32 base_; out = (u32)*s_; base_ = *b_; if (out) { out = *(u16 *)out; out += base_; } }
static inline Item **list_items(List *l) { return (Item **)l->items; }

static inline void *resolve(Handle **slot, int *bp) { u32 e; u32 base; e = (u32)*slot; base = *bp; if (e) { e = *(u16 *)e; if (e & 0x10000) e = 0; e += base; } return (void *)e; }
void sub_0801812C(void)
{
    u32 actor;
    u32 i;
    Pool *pool;

    RESOLVE(actor, &curActorPtr, &gRelocBase);

    for (i = 0; i < gObjListCount; i = (u16)(i + 1)) {
        Obj *obj = gObjList[i];
        if (obj->type == 1 && obj->state != 0x11) {
            obj->flag = 0;
            sub_08004F10((void *)actor, (void *)actor, obj, 0xFF, 0);
        }
    }
    pool = resolve(&D_030050D4, &gRelocBase);
    for (i = 0; i < pool->list->count; i++) {
        u32 off = i * 4;
        Item *item = *(Item **)((u32)list_items(pool->list) + off);
        if (item != 0) {
            { int s = 0; u8 *p = (u8 *)item + 0x14; p += D_0802273C[0]; *p |= 0x3F << s; }
            *(Item **)((u32)list_items(pool->list) + off) = 0;
            pool->free++;
        }
    }
}
