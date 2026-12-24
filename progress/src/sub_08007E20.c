u16 *releaseItemHandle(void *, s32);
extern u32 gRelocBase;
typedef struct { u8 pad0[0x14]; u8 f14; } Item;
typedef struct { u32 n; Item *items[1]; } List;
typedef struct { u8 pad0[0x10]; s32 f10; u8 pad14[0x24]; u32 f38; List *list; u8 b40 : 1; u8 b41 : 1; } Obj;
static inline Item **Slot(List *l, u32 i) { return &l->items[i]; }
static inline u16 *Rel(void *p, s32 v) { return releaseItemHandle(p, v); }
static inline u32 Rel2(void *p) { return (u32)releaseItemHandle(p, 0x03003E30); }
static inline Item **At(Item **p, u32 o) { return (Item **)((u32)p + o); }
void sub_08007E20(Obj *arg0) {
    u32 i;
    Item *it;
    u32 e;
    u32 o;
    u32 x;
    u32 base;
    i = 0;
    goto test;
body:
    do {
        o = i * 4; it = *At(arg0->list->items, o);
        if (it != NULL && (it->f14 & 0x3F) <= arg0->f38) {
 e = (u32)Rel(it, 0x03003E30);
 x = (u32)&gRelocBase; x = *(u32 *)x; base = x;
 if (e != 0) { e = *(vu16 *)e; e += base; }
 x = arg0->f10; *(s32 *)(e + 0x78) = x;
 *At(arg0->list->items, o) = 0;
        }
    } while (0);
    i++;
test:
    if (i < arg0->list->n) goto body;
    arg0->b41 = 0;
}
