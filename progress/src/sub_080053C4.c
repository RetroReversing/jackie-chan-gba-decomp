typedef struct { u8 pad0[0xC]; u8 mC; u8 padD[8]; u8 m15; u8 pad16[0xD]; u8 m23; } Spr;
typedef struct { u16 x, y, z; u8 m6, m7; } Floor;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x18]; Spr *spr; u8 pad1C[0x40]; s32 x, y, z; u8 pad68[0x30]; Floor cache[8]; u8 padD8[1]; };
typedef struct { u8 pad0[0x18]; Spr *spr; u8 pad1C[0x40]; s32 x, y, z; u8 pad68[0x70]; u8 d8lo : 3; u8 airborne : 1; u8 d8hi : 4; } Def;
extern u32 gRelocBase;
extern u16 *curActorPtr;
extern u8 D_03004BB8;
extern u16 D_03003E64, D_03003DF4, D_03003DEC;
s32 romEntryLookup(u16);
s32 rangeTableLookup(s32, s32, s32, s32);
s32 sub_080058F4(s32, s32, s32, s32, s32);

static inline u16 *resolve(u16 **slot, u32 *anchor)
{
    u32 base = *anchor;
    u16 *e = *slot;
    if (e)
        e = (u16 *)(*e + base);
    return e;
}

#define RESOLVE(v, s, a) do { u16 **slot = (s); u32 *anchor = (a); v = (Def *)*slot; base = *anchor; if (v) v = (Def *)(*(u16 *)v + base); } while (0)
static inline void reloc(u16 **out, u16 **slot, u32 *anchor) { u32 base; *out = *slot; base = *anchor; if (*out) *out = (u16 *)(**out + base); }
void sub_080053C4(Obj *obj)
{
    Obj *o;
    Def *def;
    u16 *p;
    u32 base;
    u32 cx, cy, cz;
    Floor *c;
    s32 h, t;
    s32 v;

    o = obj;
    {
        u16 **slot = &curActorPtr;
        u32 *anchor = &gRelocBase;
        def = (Def *)*slot;
        do { base = *anchor; } while (0);
    }
    if (def) {
        def = (Def *)(u32)*(u16 *)def;
        if (obj)
            def = (Def *)((u32)def + base);
        else
            def = (Def *)((u32)def + base);
    }
    cx = (u32)(def->x << 5) >> 16;
    cy = (u32)(def->y << 5) >> 16;
    cz = (u32)(def->z << 5) >> 16;
    c = &obj->cache[(cx & 1) | ((cy & 1) << 1) | ((cz & 1) << 2)];
    obj->x = def->x;
    obj->z = def->z;
    if (c->x == cx && c->y == cy && c->z == cz) {
        h = c->m7 << 11;
    } else {
        h = rangeTableLookup(romEntryLookup(D_03003E64), def->x, def->y, def->z) << 11;
        if (D_03003DF4) {
            t = rangeTableLookup(romEntryLookup(D_03003DF4), def->x, def->y, def->z) << 11;
            if (t > h)
                h = t;
            if (D_03003DEC) {
                t = rangeTableLookup(romEntryLookup(D_03003DEC), def->x, def->y, def->z) << 11;
                if (t > h)
                    h = t;
            }
        }
        c->x = cx;
        c->y = cy;
        c->z = cz;
        c->m7 = h >> 11;
        if (h >= 0) {
            if ((u32)(h + 0x800) < def->y) {
                if (sub_080058F4(romEntryLookup(D_03003E64), o->x, h, o->z, h))
                    v = D_03004BB8 + 1;
                else if (D_03003DF4 && sub_080058F4(romEntryLookup(D_03003DF4), o->x, h, o->z, h))
                    v = D_03004BB8;
                else if (D_03003DEC && !sub_080058F4(romEntryLookup(D_03003DEC), o->x, h, o->z, h))
                    v = D_03004BB8 - 2;
                else
                    v = D_03004BB8 - 1;
            } else {
                v = def->spr->m15;
            }
            c->m6 = v;
        }
    }
    if (h >= 0) {
        def->airborne = 0;
        o->y = h;
        obj->spr->mC &= 0xEF;
        obj->spr->m15 = c->m6;
    } else {
        def->airborne = 1;
        obj->spr->mC |= 0x10;
    }
    obj->spr->m23 = def->spr->m23;
}
