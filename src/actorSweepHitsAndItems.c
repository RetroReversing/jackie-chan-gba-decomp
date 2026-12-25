#include "common.h"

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
extern Handle *gCurActorRef;
extern u16 gObjListCount;
extern Handle *gItemPool;
extern const u8 D_0802273C[];

#define RESOLVE(out, slot, bp) { Handle **s_ = (slot); int *b_ = (bp); u32 base_; out = (void *)(u32)*s_; base_ = *b_; if (out) { out = *(u16 *)out; out += base_; } }
static inline Item **list_items(List *l) { return (Item **)l->items; }

static inline void *resolve(Handle **slot, int *bp) { u32 e; u32 base; e = (u32)*slot; base = *bp; if (e) { e = *(u16 *)e; if (e & 0x10000) e = 0; e += base; } return (void *)e; }

/**
 * Clears the hit state at the start of an actor phase. It resets the hit flag on every type-1 object that is not in
 * state 0x11 and runs resolveHitEffect on it, then empties every slot of the item pool and returns the slots to the
 * pool's free count. Called by the actor phase start functions such as actorInitPhase3.
 */
void actorSweepHitsAndItems(void)
{
    u32 cur;
    u32 idx;
    u32 pool;

    { Handle **s_ = &gCurActorRef; int *b_ = &gRelocBase; u32 base_; cur = (u32)*s_; base_ = *b_; if (cur) { cur = *(u16 *)cur; if (cur & 0x10000) base_ = 0; cur += base_; } }

    for (idx = 0; idx < gObjListCount; idx = (u16)(idx + 1)) {
        Obj *obj = gObjList[idx];
        if (obj->type == 1 && obj->state != 0x11) {
            obj->flag = 0;
            resolveHitEffect((void *)cur, (void *)cur, obj, 0xFF, 0);
        }
    }
    { Handle **s_ = &gItemPool; int *b_ = &gRelocBase; u32 base_; pool = (u32)*s_; base_ = *b_; if (pool) { pool = *(u16 *)pool; if (pool & 0x10000) base_ = 0; pool += base_; } }
    do { for (idx = 0; idx < ((Pool *)pool)->list->count; idx++) {
        u32 off = idx * 4; int cleared;
        Item *item; item = *(Item **)((u32)list_items(((Pool *)pool)->list) + off);
        if (item != 0) {
            { struct { u8 v; } __attribute__((packed)) s; u8 *p; s.v = 0;  do { cleared = 0; } while (0);  p = (u8 *)item + 0x14; p += D_0802273C[0]; *p = (*p | 0x3F) | s.v; }
            *(Item **)((u32)list_items(((Pool *)pool)->list) + off) = (Item *)cleared;
            ((Pool *)pool)->free++;
        }
    } } while (0);
}
