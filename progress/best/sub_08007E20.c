u16 *releaseItemHandle(void *, s32);
extern u32 gRelocBase;
typedef struct { u8 pad0[0x14]; u8 f14; } Item;
typedef struct { u32 n; Item *items[1]; } List;
typedef struct { u8 pad0[0x10]; s32 f10; u8 pad14[0x24]; u32 f38; List *list; u8 b40 : 1; u8 b41 : 1; } Obj;
static inline Item **Slot(List *l, u32 i) { return &l->items[i]; }
void sub_08007E20(Obj *arg0) {
    u32 i;
    Item *it;
    u16 *h;
    u32 base;
    u32 e;

    i = 0;
    goto test;
body:
    {
        do { it = *Slot(arg0->list, i);
        if (it != NULL && (it->f14 & 0x3F) <= arg0->f38) {
            e = (u32)releaseItemHandle(it, 0x03003E30);
            base = gRelocBase;
            if (e != 0) {
                e = *(u16 *)e;
                e += base;
            }
            *(s32 *)(e + 0x78) = arg0->f10;
            *Slot(arg0->list, i) = 0;
        } } while (0);
        i++;
    }
test:
    if (i < arg0->list->n) goto body;
    arg0->b41 = 0;
}
