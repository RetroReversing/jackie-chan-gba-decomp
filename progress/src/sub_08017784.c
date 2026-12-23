typedef struct {
    u8 pad0[0x20];
    void (*cb)(void);
} Obj;

s32 actorCompareTarget(Obj *, u16 *, s32, s32, s32, s32);
void sub_08017228(void);
void sub_080177E8(void);
extern u32 D_03000000;
extern u8 D_03000C54;
extern u16 *D_03003E1C;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

void sub_08017784(Obj *obj) {
    Obj *self = obj;

    if ((actorCompareTarget(obj, resolve_entry(&D_03003E1C, &D_03000000), 0x37, 0x14, 0x2D, 0) << 0x18) == 0) {
        obj->cb = sub_08017228;
    }
    if (D_03000C54 != 0) {
        D_03000C54--;
    } else {
        self->cb = sub_080177E8;
    }
    obj = 0;
}
