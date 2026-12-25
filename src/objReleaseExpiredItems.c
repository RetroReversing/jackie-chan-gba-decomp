#include "common.h"

u16 *releaseItemHandle(void *, s32);
extern u32 gRelocBase;
typedef struct { u8 pad0[0x14]; u8 f14; } Item;
typedef struct { u32 n; Item *items[1]; } List;
typedef struct { u8 pad0[0x10]; s32 f10; u8 pad14[0x24]; u32 f38; List *list; u8 b40 : 1; u8 b41 : 1; } Obj;
static inline Item **Slot(List *l, u32 i) { return &l->items[i]; }
static inline u16 *Rel(void *p, s32 v) { return releaseItemHandle(p, v); }
static inline u32 Rel2(void *p) { return (u32)releaseItemHandle(p, 0x03003E30); }
static inline Item **At(Item **p, u32 o) { return (Item **)((u32)p + o); }
/* Walks the owner's item list and releases each item whose timer (low 6 bits of f14)
   has run out, copying the owner's f10 into the released sprite and clearing the slot.
   Clears b41 when the walk is done. */
void objReleaseExpiredItems(Obj *owner) {
    u32 i;
    Item *item;
    u32 e;
    u32 o;
    u32 x;
    u32 relocBase;
    i = 0;
    goto test;
body:
    do {
        o = i * 4; item = *At(owner->list->items, o);
        if (item != NULL && (item->f14 & 0x3F) <= owner->f38) {
            e = (u32)Rel(item, 0x03003E30);
            x = (u32)&gRelocBase; x = *(u32 *)x; relocBase = x;
            if (e != 0) { e = *(vu16 *)e; e += relocBase; }
            x = owner->f10; *(s32 *)(e + 0x78) = x;
            *At(owner->list->items, o) = 0;
        }
    } while (0);
    i++;
test:
    if (i < owner->list->n) goto body;
    owner->b41 = 0;
}
