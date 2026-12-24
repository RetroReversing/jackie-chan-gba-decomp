typedef struct { u8 pad0[0x23]; u8 m23; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[4]; u8 m4; u8 m5; u8 pad6[0x12]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *); u8 f28_0:5; u8 f28_5:1; u8 f28_6:2; u8 pad29[0x1B]; s32 m44; s32 m48; u8 pad4C[0x10]; u32 m5C; u8 pad60[0x24]; u16 *m84; };
typedef struct { u8 pad0[0xE0]; s32 mE0; } Def;
typedef struct { u16 m0; u16 m2; u16 m4; u16 m6; } Range;
typedef struct { u8 m0; u8 pad[6]; u8 m7[5]; } Kind;
typedef struct { u8 pad0[0x16]; u16 m16; } Info;
struct Table { u8 pad0[0xC]; Info *m[1]; };
extern u32 gRelocBase;
extern u8 idleRateShift;
extern u16 *curActorPtr;
extern struct Table gSpriteTable;
extern u8 gLinkedStateCountdown;
extern Range gActorRangeTable[];
extern Kind gObjAnimTable[];
extern u8 D_080229A3[];
extern u8 idleAltChanceTable[];
u32 randNext(void);
u32 randModulo(u32, u32);
s32 sub_080098B0(Obj *, s32, s32);
s32 sub_08009798(Obj *);
s32 sub_08009834(Obj *, s32, s32);
void sub_08014580(Obj *);
s32 actorStartLinkedAnim(Obj *, void (*)(Obj *));
s32 actorRestartLinkedAnim(Obj *, void (*)(Obj *));
s32 sub_08014B34(Obj *, void (*)(Obj *));
void actorIdleStep(Obj *);
void actorUpdateWalk(Obj *);
void sub_08013AE4(Obj *);
void actorPickIdleAnim(Obj *);
void actorStartWalk(Obj *);
void sub_08014B08(Obj *);

static inline u32 RandN(u32 n) { return randModulo(randNext(), n); }

static inline u32 RandRange(u32 a, u32 b) {
    if (a < b) return RandN(b - a) + a;
    if (b < a) return RandN(a - b) + b;
    return a;
}

static inline u16 *resolve(u16 **slot, u32 *anchor) {
    u16 *e = *slot;
    u32 b;
    do { b = *anchor; } while (0);
    if (e) { e = (u16 *)(u32)*e; if ((u32)e & 0x10000) e = 0; e = (u16 *)((u32)e + b); }
    return e;
}

void sub_08012F88(Obj *o) {
    Obj *a = o;
    s32 *def;
    s32 r;
    s32 speed;
    u32 x, y;
    s32 bits;
    u16 **slot;

    { u16 **p = &curActorPtr; u32 *an = &gRelocBase; u32 b; def = (s32 *)*p; do { b = *an; } while (0); if (def) { def = (s32 *)(u32)*(u16 *)def; if ((u32)def & 0x10000) def = 0; def = (s32 *)((u32)def + b); } }
    r = RandN(0xFF);
    def += 0x38;
    if (*def != 0 && r < idleAltChanceTable[idleRateShift]) {
        o->m20 = sub_08014B08;
        return;
    }
    if (r <= 0) {
        x = RandRange(gActorRangeTable[o->m5 > 5].m0, gActorRangeTable[o->m5 > 5].m0);
        y = RandRange(gActorRangeTable[o->m5 > 5].m4, gActorRangeTable[o->m5 > 5].m6);
        a = o;
        speed = gSpriteTable.m[o->m18->m23]->m16 << 8;
        o->m44 = x;
        o->m48 = y;
        o->m4 = 0x78;
        if (RandN(0xFF) <= 0x7E)
            o->f28_5 = 1;
        else
            o->f28_5 = 0;
        { s32 res;
        if (RandN(0xFF) <= 0x7E || a->m5C > speed + 0xD000)
            res = actorStartLinkedAnim(o, actorUpdateWalk);
        else
            res = actorRestartLinkedAnim(o, actorUpdateWalk);
        if (res == 0)
            actorUpdateWalk(o); }
        return;
    }
    { u16 **p = &a->m84; u16 *hh = *p; slot = p;
    if (hh)
        bits = sub_080098B0(a, 0x20, 3);
    else
        bits = sub_080098B0(a, 0x18, 3); }
    if ((bits & 4) && sub_08009798(o) != 0) {
        sub_08014580(o);
        return;
    }
    if (gLinkedStateCountdown < D_080229A3[idleRateShift]) {
        if (*slot) {
            if (r < gObjAnimTable[o->m5].m7[idleRateShift] + 6) {
                gLinkedStateCountdown++;
                o->m20 = sub_08013AE4;
                return;
            }
        } else if (r < gObjAnimTable[o->m5].m7[idleRateShift] + 1) {
            gLinkedStateCountdown++;
            o->m20 = actorPickIdleAnim;
            return;
        }
    }
    if (r < idleAltChanceTable[idleRateShift] + 0x15)
        o->m20 = actorStartWalk;
    if (sub_08009834(a, 0x2D, 3) != 0) {
        { u32 x2, y2; x2 = RandRange(gActorRangeTable[o->m5 > 5].m0, gActorRangeTable[o->m5 > 5].m0);
        y2 = RandRange(gActorRangeTable[o->m5 > 5].m4, gActorRangeTable[o->m5 > 5].m6);
        o->m44 = x2;
        o->m48 = y2; }
        if (sub_08014B34(o, actorIdleStep) == 0)
            o->m20 = actorIdleStep;
    }
}
