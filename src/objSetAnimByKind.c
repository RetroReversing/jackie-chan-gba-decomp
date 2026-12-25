#include "common.h"

typedef struct Obj Obj;
typedef void (*Func)(Obj *);
struct Obj {
    u8 pad0[4];
    u8 b4;
    u8 b5;
    u8 pad6[0xE];
    s32 kind;
    s32 handle;
    u8 pad1C[0xF];
    u8 b2B;
    u8 pad2C[8];
    Func f34;
    Func f38;
    Func f3C;
    Func f40;
    u8 pad44[0x44];
    Func f88;
    Func f8C;
    u8 pad90[4];
    Func f94;
};

extern u8 gRecordPool[];
extern s32 D_03000C50;
s32 poolAllocRecord(s32, s32);
void objNoopAnimHandler(Obj *);
void objNoopAnimHook(Obj *);
void objHandleHit(Obj *);
void objNoopAnimHandler2(Obj *);
void objStartFall(Obj *);
void actorClearLink(Obj *);
void objInitRecordState(Obj *);
void objBeginPhaseWait(Obj *);
void objInitPhaseUpdate(Obj *);
void objBeginLongWait(Obj *);
void objBeginTimedPhase(Obj *);
void objInitPhaseUpdateB(Obj *);

static inline void SetHandle(Obj *o, s32 id) {
    o->handle = poolAllocRecord(id, 0x03004B20);
}

/**
 * Sets up an object of kinds 0x56 to 0x68 by installing its update callbacks, loading its animation
 * for that kind, and running the kind's own init routine. Other kinds get no animation and no init
 * call.
 */
void objSetAnimByKind(Obj *arg0) {
    Obj *obj = arg0;
    s32 animId;
    Func init;

    arg0->f34 = objNoopAnimHandler;
    arg0->f38 = objNoopAnimHook;
    arg0->f3C = objHandleHit;
    arg0->f40 = objNoopAnimHandler2;
    arg0->f88 = objStartFall;
    arg0->f8C = 0;
    arg0->f94 = actorClearLink;
    D_03000C50 = 0;
    switch (arg0->kind) {
    case 0x56:
        animId = 0x6E;
        init = objInitPhaseUpdateB;
        arg0->b4 = 8;
        obj->b2B = arg0->b5 = 0xA;
        break;
    case 0x57:
        animId = 0x69;
        init = objBeginPhaseWait;
        arg0->b4 = 1;
        obj->b2B = 5;
        break;
    case 0x58:
        animId = 0x67;
        init = objInitPhaseUpdate;
        arg0->b4 = 8;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x59:
        animId = 7;
        init = objInitPhaseUpdateB;
        arg0->b4 = 8;
        obj->b2B = arg0->b5 = 0xA;
        break;
    case 0x5A:
        animId = 0x7D;
        init = objInitRecordState;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x5B:
        animId = 0xE;
        init = objInitRecordState;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x5C:
        animId = 0x5A;
        init = objInitPhaseUpdateB;
        arg0->b4 = 8;
        obj->b2B = arg0->b5 = 0xA;
        break;
    case 0x5D:
        animId = 0xF;
        init = objInitRecordState;
        obj->b2B = arg0->b4 = 0;
        arg0->b5 = 5;
        break;
    case 0x5E:
        animId = 0x10;
        init = objInitRecordState;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x5F:
        animId = 0x1F;
        init = objInitRecordState;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x60:
        animId = 0x21;
        init = objInitRecordState;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x61:
        animId = 0x2C;
        init = objInitRecordState;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x62:
        animId = 0x35;
        init = objInitRecordState;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x63:
        animId = 0x51;
        init = objInitRecordState;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x64:
        animId = 0x5F;
        init = objInitRecordState;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x65:
        animId = 0x72;
        init = objInitRecordState;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x66:
        animId = 0x85;
        init = objInitRecordState;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x67:
        animId = 0x70;
        init = objBeginLongWait;
        arg0->b4 = 1;
        obj->b2B = 5;
        break;
    case 0x68:
        animId = 0x40;
        init = objBeginTimedPhase;
        arg0->b4 = 1;
        obj->b2B = 5;
        break;
    default:
        animId = 0;
        init = 0;
        break;
    }
    SetHandle(arg0, animId);
    if (init != 0) {
        init(arg0);
    }
}
