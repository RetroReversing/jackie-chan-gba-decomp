typedef struct { u8 pad[0x4600]; u8 a[1][0x100]; } Rec;
typedef struct { u8 pad0[2]; u8 count; u8 pad3[9]; u8 e[1]; } Tbl;
typedef struct { u16 x; u16 y; u16 z; u8 pad6; u8 m7; } Cell;
typedef struct Obj Obj;
struct Obj { u8 m0; u8 m1; u8 pad2[0x16]; u32 m18; u8 pad1C[0x68]; u16 *m84; u8 pad88[0x10]; Cell cells[8]; u8 mD8; };
s32 sub_080059B4(s32, s32, s32, s32);
Tbl *sub_0801C2F8(void *, u32);
extern u32 D_03000000;
extern u8 D_03004B20;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & 0x10000) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

static inline u8 *find_free(u32 h) {
    Tbl *t = sub_0801C2F8(&D_03004B20, h);
    u8 n = t->count;
    u8 *p;
    u8 i;
    if (n == 0)
        return 0;
    p = t->e;
    i = 0;
    do {
        if (*p == 0)
            return p;
        i++;
        p += 5;
    } while (i < n);
    return 0;
}

s32 sub_08005C98(Obj *o, s32 x, s32 y, s32 z) {
    u32 cx = (u32)(x << 5) >> 0x10;
    u32 cy = (u32)(y << 5) >> 0x10;
    u32 cz = (u32)(z << 5) >> 0x10;
    Obj *e;
    Cell *c;

    if (o->m1 == 3) {
        if ((s32)(o->mD8 << 29) < 0)
            return sub_080059B4(x, y, z, y + 0x2700);
        if (o->m84)
            e = (Obj *)resolve_entry(&o->m84, &D_03000000);
        else
            e = 0;
        if (e && e->m1 != 4)
            return sub_080059B4(x, y, z, (s32)&((Rec *)y)->a[find_free(e->m18)[4]]);
    }
    c = &o->cells[(cx & 1) | ((cy & 1) << 1) | ((cz & 1) << 2)];
    if (c->x != cx || c->y != cy || c->z != cz) {
        c->x = cx;
        c->y = cy;
        c->z = cz;
        if (o->m1 == 2 || o->m1 == 4)
            c->m7 = sub_080059B4(x, y, z, y + ((find_free(o->m18)[4] - 1) << 8));
        else
            c->m7 = sub_080059B4(x, y, z, y + 0x4700);
    }
    return c->m7;
}
