typedef struct { u8 pad[2]; u8 m2; u8 pad2[9]; u8 flags; } Sprite;
typedef struct { u8 pad[0x18]; Sprite *spr; } Obj;

extern u16 *sub_08004550(s32, s32, s32);
extern u16 *D_03000A54;
extern u32 D_03000000;
extern u8 D_03000A94;
extern u8 D_03000A95;
extern s32 D_03004FC0;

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

void sub_08002104(void) {
    Obj *o;
    D_03000A54 = sub_08004550(0x13, 0x2B, 0xC);
    o = (Obj *)resolve_entry(&D_03000A54, &D_03000000);
    o->spr->flags |= 0x20;
    o->spr->m2 = 1;
    o->spr->flags |= 1;
    if (D_03004FC0 != 0)
        o->spr->flags |= 0x10;
    D_03000A94 = 0;
    D_03000A95 = 0;
}
