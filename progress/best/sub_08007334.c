typedef struct Obj { u8 pad0[0x18]; void *m18; u8 pad1C[4]; void (*m20)(struct Obj *); void (*m24)(struct Obj *); u8 pad28[0x34]; u32 x; u32 y; u32 z; } Obj;
extern u16 *D_03003E1C;
extern u32 D_03000000;
extern u16 *D_0300503C;
extern u16 *D_03005044;
u16 *sub_0800950C(s32, u16, u16, u16);
void sub_0800BF74(void *);
void sub_080031E8(s8);
void sub_080072C4(void *);
void sub_080072EC(void *);

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

void sub_08007334(Obj *self) {
    Obj *o;
    u16 x, y, z;

    o = (Obj *)resolve_entry(&D_03003E1C, &D_03000000);
    x = (o->x << 8) >> 16;
    y = (o->y << 8) >> 16;
    z = (o->z << 8) >> 16;
    D_0300503C = sub_0800950C(0x48, x - 0x28, y, z);
    x += 0x28;
    D_03005044 = sub_0800950C(0x44, x, y, z);
    sub_0800BF74(o);
    sub_080031E8(0);
    self->m24 = (void (*)(Obj *))sub_080072EC;
    self->m20 = (void (*)(Obj *))sub_080072C4;
}
