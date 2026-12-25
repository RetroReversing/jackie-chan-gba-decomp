#include "common.h"

typedef struct Obj Obj;
typedef void (*Func)(Obj *);
struct Obj {
    u8 b0_0:4;
    u8 b0_4:1;
    u8 b0_5:3;
    u8 pad1[4];
    u8 b5;
    u8 pad6[0xA];
    s32 f10;
    s32 kind;
    u16 *handle;
    u8 pad1C[0xD];
    u8 b29_0:1;
    u8 b29_1:2;
    u8 b29_3:1;
    u8 b29_4:1;
    u8 b29_5:3;
    u8 pad2A;
    u8 b2B;
    u8 b2C;
    u8 pad2D[7];
    Func f34;
    Func f38;
    Func f3C;
    Func f40;
    u8 pad44[0x18];
    s32 f5C;
    s32 f60;
    s32 f64;
    u8 pad68[0x1C];
    u16 *f84;
    Func f88;
    Func f8C;
    Func f90;
    Func f94;
};
typedef struct {
    u8 pad[0x80];
    s32 f80;
} Sprite;
typedef struct {
    u8 f0;
    u8 f1[3];
    u8 f4[3];
    u8 pad7[3];
    u8 fA;
    u8 fB;
} Rec;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    u16 m6;
} Range;

void objInitKindTables(void);
s32 randNext(void);
u32 randModulo(u32, u32);
u16 *spawnSpriteAt(s32, int, u16, u16);
u16 *poolAllocRecord(s32, s32);
void objSetPosition(Obj *, s32, s32);
void objUpdateNotifyActor(Obj *);
void objNoopInitHook(Obj *);
void objNoopInitHandler(Obj *);
void objNoopInitHookB(Obj *);
void objSetKindAnim(Obj *);
void objCleanupSprite(Obj *);
void actorStepLinkedState(Obj *);
void actorSuspend(Obj *);

extern Rec gObjAnimTable[];
extern Range gActorRangeTable[];
extern u8 idleRateShift;
extern s32 gRelocBase;
extern u8 D_083C5268[];

static inline void *Resolve(u16 *h) {
    s32 base = gRelocBase;
    s32 p = (s32)h;
    if (p != 0) {
        p = *(u16 *)p;
        if ((u16)(u32)p & 0x10000) p = 0;
        p += base;
    }
    return (void *)p;
}

static inline u32 Rand(u32 n) {
    return randModulo(randNext(), n);
}

static inline s32 RandRange(u16 lo, u16 hi) {
    if (lo < hi) {
        return Rand(hi - lo) + lo;
    } else if (hi < lo) {
        return Rand(lo - hi) + hi;
    }
    return lo;
}

/**
 * Sets up a newly spawned object from its kind (0x6E..0x72, default otherwise): installs update
 * callbacks, picks a random sub-type and animation, and places the object at a random point in that
 * sub-type's spawn range. Called once when the object is created.
 */
void objInitByKind(Obj *arg0) {
    Obj *obj = arg0;
    s16 anim;
    s32 v;
    u16 *h;
    u8 *p;
    s32 posX;
    s32 posY;

    objInitKindTables();
    arg0->f34 = objUpdateNotifyActor;
    arg0->f38 = objNoopInitHook;
    arg0->f3C = objNoopInitHandler;
    arg0->f40 = objNoopInitHookB;
    arg0->f94 = objCleanupSprite;
    arg0->f90 = actorStepLinkedState;
    arg0->b29_3 = 0;
    arg0->b29_0 = 0;
    arg0->b29_4 = 0;
    arg0->b0_4 = 0;
    switch (arg0->kind) {
    case 0x6E:
        anim = 0x6F;
        arg0->b5 = Rand(6);
        if (Rand(0xFF) < 0x64) {
            h = spawnSpriteAt(D_083C5268[Rand(3)], (u16)(obj->f5C >> 8), obj->f60 >> 8, obj->f64 >> 8);
            obj->f84 = h;
            { s32 *q = &((Sprite *)Resolve(h))->f80; v = arg0->f10; *q = v; }
        } else {
            obj->b29_3 = 1;
        }
        break;
    case 0x6F:
        anim = 8;
        arg0->b5 = Rand(5) + 6;
        break;
    case 0x70:
        anim = 0x1C;
        arg0->b5 = 0xB;
        obj->b29_3 = 1;
        break;
    case 0x71:
        anim = 0x2A;
        arg0->b5 = 0xC;
        break;
    case 0x72:
        anim = 0x5C;
        arg0->b5 = 0xD;
        obj->b29_3 = 1;
        break;
    default:
        arg0->b5 = 0;
        anim = 0;
        break;
    }
    arg0->handle = poolAllocRecord(anim, 0x03004B20);
    v = arg0->b5;
    if (gObjAnimTable[v].fA & 4) {
        obj->f8C = actorSuspend;
        obj->f88 = objSetKindAnim;
    }
    obj->b2C = gObjAnimTable[arg0->b5].f1[idleRateShift];
    obj->b2B = gObjAnimTable[arg0->b5].f4[idleRateShift];
    posX = RandRange(gActorRangeTable[arg0->b5 > 5 ? 1 : 0].m0, gActorRangeTable[arg0->b5 > 5 ? 1 : 0].m0);
    posY = RandRange(gActorRangeTable[arg0->b5 > 5 ? 1 : 0].m4, gActorRangeTable[arg0->b5 > 5 ? 1 : 0].m6);
    objSetPosition(arg0, posX, posY);
}
