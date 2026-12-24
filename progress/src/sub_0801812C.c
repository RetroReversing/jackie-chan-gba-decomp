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

extern void resolveHitEffect(void *, void *, void *, int, int);
extern Obj *gObjList[];
extern int gRelocBase;
extern Handle *curActorPtr;
extern u16 gObjListCount;
extern Handle *D_030050D4;
extern const u8 D_0802273C[];

#define RESOLVE(out, slot, bp) { Handle **s_ = (slot); int *b_ = (bp); u32 base_; out = (void *)(u32)*s_; base_ = *b_; if (out) { out = *(u16 *)out; out += base_; } }
static inline Item **list_items(List *l) { return (Item **)l->items; }

static inline void *resolve(Handle **slot, int *bp) { u32 e; u32 base; e = (u32)*slot; base = *bp; if (e) { e = *(u16 *)e; if (e & 0x10000) e = 0; e += base; } return (void *)e; }
void sub_0801812C(void)
{
    u32 actor;
    u32 i;
    u32 pp;

    { Handle **s_ = &curActorPtr; int *b_ = &gRelocBase; u32 base_; actor = (u32)*s_; base_ = *b_; if (actor) { actor = *(u16 *)actor; if (actor & 0x10000) base_ = 0; actor += base_; } }

    for (i = 0; i < gObjListCount; i = (u16)(i + 1)) {
        Obj *obj = gObjList[i];
        if (obj->type == 1 && obj->state != 0x11) {
            obj->flag = 0;
            resolveHitEffect((void *)actor, (void *)actor, obj, 0xFF, 0);
        }
    }
    { Handle **s_ = &D_030050D4; int *b_ = &gRelocBase; u32 base_; pp = (u32)*s_; base_ = *b_; if (pp) { pp = *(u16 *)pp; if (pp & 0x10000) base_ = 0; pp += base_; } }
    do { for (i = 0; i < ((Pool *)pp)->list->count; i++) {
        u32 off = i * 4; int zz;
        Item *item; item = *(Item **)((u32)list_items(((Pool *)pp)->list) + off);
        if (item != 0) {
            { struct { u8 v; } __attribute__((packed)) s; u8 *p; s.v = 0;  do { zz = 0; } while (0);  p = (u8 *)item + 0x14; p += D_0802273C[0]; *p = (*p | 0x3F) | s.v; }
            *(Item **)((u32)list_items(((Pool *)pp)->list) + off) = (Item *)zz;
            ((Pool *)pp)->free++;
        }
    } } while (0);
}


