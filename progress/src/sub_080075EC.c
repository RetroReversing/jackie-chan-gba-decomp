typedef struct Obj {
    u8 p0[0x20]; void (*cb)(struct Obj *); void (*next)(struct Obj *);
    u8 p28[0x34]; s32 x; s32 y; s32 z;
} Obj;
extern u16 *D_03003E1C;
extern u32 gRelocBase;
extern u32 D_03005048;
s32 spawnSpriteAt(s32, u16, u16, u16);
void setCmdByte(s32);
void sub_080075D0(Obj *);
void sub_080072C4(Obj *);
static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; if ((u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}
void sub_080075EC(Obj *obj) {
    u16 *t = 0; Obj *p;
    t = resolve_entry(&D_03003E1C, &gRelocBase); p = (Obj *)t;
    { u16 px = (u32)(p->x << 8) >> 16; u16 py = (u32)(p->y << 8) >> 16; u16 pz = (u32)(p->z << 8) >> 16; u32 id = spawnSpriteAt(0x4F, px + 0x50, py, pz); D_03005048 = id; }
    setCmdByte(0xF);
    obj->next = sub_080075D0;
    obj->cb = sub_080072C4;
}
