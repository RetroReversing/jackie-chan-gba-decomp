typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[5]; u8 m5; u8 pad6[0x12]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *); u8 pad28[0x5C]; u16 *m84; };
typedef struct { u8 pad0[0xE0]; s32 mE0; } Def;
typedef struct { u8 m0; u8 pad[11]; } Anim;
extern u32 gRelocBase;
extern u8 D_03003C88;
extern u16 *curActorPtr;
extern Anim gObjAnimTable[];
extern u8 D_08022BE8[];
s32 randNext(void);
u32 randModulo(s32, s32);
s32 objActorOutOfRange(Obj *, s32, s32);
s32 spriteOffscreenX(Obj *);
void objRunAltCallback(Obj *);
void sub_080129CC(Obj *);
void actorStepTowardTarget(Obj *);
void sub_08014B08(Obj *);
void sub_08014A9C(Obj *);

static inline u16 *resolve(u16 **slot, u32 *anchor)
{
    u32 base = *anchor;
    u16 *e = *slot;
    if (e) {
        e = (u16 *)(u32)*(vu16 *)e;
        e = (u16 *)((u32)e + base);
    }
    return e;
}
static inline void setAnim(Spr *s, s32 v)
{
    if (s->m8 != v) {
        s->m8 = v;
        s->m9 = 0;
        s->mB = 0;
        s->mC &= 0xF7;
    }
}

void sub_080129CC(Obj *o)
{
    Obj *a;
    Obj *e;
    Def *def;
    s32 far;
    u32 r;
    s32 v;
    u16 **slot;

    do { a = o; } while (0);
    slot = &a->m84;
    e = (Obj *)resolve(slot, &gRelocBase);
    def = (Def *)curActorPtr;
    if (def) {
        def = (Def *)(u32)*(u16 *)def;
        if ((u32)def & 0x10000)
            def = 0;
        def = (Def *)((u32)def + gRelocBase);
    }
    setAnim(o->m18, gObjAnimTable[o->m5].m0);
    if (*slot)
        setAnim(e->m18, 7);
    do { do { do { far = objActorOutOfRange(a, 0x2D, 3); } while (0); } while (0); } while (0);
    if (spriteOffscreenX(o) != 0 && far == 0) {
        if (def->mE0 != 0)
            o->m20 = sub_08014B08;
        else
            o->m20 = sub_08014A9C;
    } else if (randModulo(randNext(), 0xFF) < (0xFA >> D_03003C88)) {
        r = randModulo(randNext(), 0xFF);
        if (far == 0) {
            if (def->mE0 != 0) { do { do { do { do { if ((s32)r < D_08022BE8[D_03003C88])
                o->m20 = sub_08014B08; } while (0); } while (0); } while (0); } while (0); }
        } else if ((s32)r <= 9 && randModulo(randNext(), 0xFF) <= 9) {
            v = gObjAnimTable[o->m5].m0 + 0xD;
            setAnim(o->m18, v);
            if (a->m84)
                setAnim(e->m18, 6);
            o->m24 = sub_080129CC;
            o->m20 = objRunAltCallback;
            o->m20(o);
        }
    } else {
        o->m20 = actorStepTowardTarget;
    }
}

