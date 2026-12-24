typedef struct Spr { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; u8 pad[0x23-0xD]; u8 m23; } Spr;
typedef struct Actor {
    u8 pad0[4];
    u8 m4;
    u8 m5;
    u8 pad6[0x12];
    Spr *m18;
    u8 pad1C[4];
    void *m20;
    u8 pad24[4];
    u8 m28_0 : 5;
    u8 m28_5 : 1;
    u8 m28_6 : 2;
    u8 pad29[3];
    u8 m2C;
    u8 pad2D[0x17];
    u32 m44;
    u32 m48;
    u8 pad4C[0x10];
    u32 m5C;
    u8 pad60[0x24];
    u16 *m84;
} Actor;

typedef struct { u16 m0; u16 m2; u16 m4; u16 m6; } Range;
typedef struct { u8 m0; u8 pad[11]; } AnimRec;
extern Range D_030053B0[];
extern AnimRec D_030053C0[];

s32 randNext(void);
s32 randModulo(s32, s32);
void sub_08012D80(Actor *);
s32 sub_08014298(Actor *, void *);
s32 sub_08014354(Actor *, void *);
s32 actorStartAnimByOrder(Actor *, void *);
void sub_080129CC(void);

extern u32 gRelocBase;
struct SprTab { u8 pad[0xC]; struct { u8 pad[0x16]; u16 m16; } *table[1]; };
extern struct SprTab gSpriteTable;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

static inline void setAnim(Spr *s, u8 anim) {
    if (s->m8 != anim) {
        s->m8 = anim;
        s->m9 = 0;
        s->mB = 0;
        s->mC &= 0xF7;
    }
}

static inline u32 randBetween(u32 n) {
    return randModulo(randNext(), n);
}
static inline u32 randRange(u32 lo, u32 hi) {
    if (lo < hi)
        return randBetween(hi - lo) + lo;
    else if (hi < lo)
        return randBetween(lo - hi) + hi;
    else
        return lo;
}

void sub_08013600(Actor *obj) {
    Actor *self = obj;
    Actor *child;

    {
        u16 **slot = &obj->m84;
        u32 *anchor = &gRelocBase;
        u32 base;
        child = (Actor *) *slot;
        do { base = *anchor; } while (0);
        if (child) {
            child = (Actor *) (u32) *(u16 *) child;
            if ((u32) child & 0x10000) child = 0;
            child = (Actor *) ((u32) child + base);
        }
    }
    if (randModulo(randNext(), 0xFF) <= 0x31 && obj->m2C <= 9) {
        Actor *me;
        s32 h;
        u32 x, y;
        x = randRange(D_030053B0[obj->m5 > 5].m0, D_030053B0[obj->m5 > 5].m0);
        y = randRange(D_030053B0[obj->m5 > 5].m4, D_030053B0[obj->m5 > 5].m6);
        me = obj;
        child = (Actor *) (gSpriteTable.table[obj->m18->m23]->m16 << 8);
        obj->m44 = x;
        obj->m48 = y;
        obj->m4 = 0x78;
        if ((u32) randModulo(randNext(), 0xFF) <= 0x7E)
            obj->m28_5 = 1;
        else
            obj->m28_5 = 0;
        {
            s32 r;
            if ((u32) randModulo(randNext(), 0xFF) <= 0x7E || me->m5C > (u32) child + 0xD000)
                r = sub_08014298(obj, sub_08012D80);
            else
                r = sub_08014354(obj, sub_08012D80);
            if (r == 0)
                sub_08012D80(obj);
        }
    } else {
        u32 x, y;
        setAnim(obj->m18, D_030053C0[obj->m5].m0);
        if (self->m84)
            setAnim(child->m18, 7);
        x = randRange(D_030053B0[obj->m5 > 5].m0, D_030053B0[obj->m5 > 5].m0);
        y = randRange(D_030053B0[obj->m5 > 5].m4, D_030053B0[obj->m5 > 5].m6);
        obj->m44 = x;
        obj->m48 = y;
        if (actorStartAnimByOrder(obj, sub_080129CC) == 0)
            obj->m20 = sub_080129CC;
    }
}
