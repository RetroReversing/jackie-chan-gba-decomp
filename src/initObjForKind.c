#include "common.h"

typedef struct Obj Obj;
typedef void (*Func)(Obj *);
typedef struct Handle Handle;
struct Handle {
    u8 pad0[8];
    u8 f8;
    u8 f9;
    u8 fA;
    u8 fB;
    u8 fC;
};
struct Obj {
    u8 pad0[4];
    u8 b4;
    u8 b5;
    u8 pad6[0xE];
    s32 kind;
    Handle *handle;
    u8 pad1C[0xD];
    u8 b29_0:3;
    u8 b29_3:1;
    u8 b29_4:4;
    u8 pad2A[0xA];
    Func f34;
    Func f38;
    Func f3C;
    Func f40;
    u8 pad44[0x44];
    Func f88;
    Func f8C;
    Func f90;
    Func f94;
};
struct Res {
    u8 pad0[0x48];
    s32 f48;
};

Handle *poolAllocRecord(s32, s32);
struct Res *findObjById(s32);
void setCmdByte(s32);
void objUpdateNotifyActorLinkedThunk(Obj *);
void objSetLatchFlagOnce(Obj *);
void objNoopCallbackK(Obj *);
void objNoopCallbackL(Obj *);
void objQueueFallTimer(Obj *);
void objStartKindEvent(Obj *);
void actorClearLink(Obj *);

static inline void SetB9(Handle *h, u8 v) {
    h->f9 = v;
}

static inline void SetHandle(Obj *o, s32 id) {
    o->handle = poolAllocRecord(id, 0x03004B20);
}

/**
 * Sets up a newly spawned object from its kind: installs its update and draw callbacks, picks the starting animation and the sprite flag, and allocates its sprite handle. Kinds 0x55, 0x54 and 0x53 also check related objects and may set the object's state byte or play a cue.
 */
void initObjForKind(Obj *arg0) {
    Obj *obj = arg0;
    s16 anim;
    Handle *h;
    struct Res *res;

    arg0->f34 = objUpdateNotifyActorLinkedThunk;
    arg0->f38 = objSetLatchFlagOnce;
    arg0->f3C = objNoopCallbackK;
    arg0->f40 = objNoopCallbackL;
    arg0->f88 = objQueueFallTimer;
    arg0->f8C = 0;
    arg0->f90 = objStartKindEvent;
    arg0->f94 = actorClearLink;
    switch (arg0->kind) {
    case 0x2E:
        anim = 0x14;
        obj->b29_3 = 0;
        break;
    case 0x51:
        anim = 0x57;
        obj->b29_3 = 0;
        break;
    case 0x47:
        anim = 0x59;
        obj->b29_3 = 1;
        break;
    case 0x38:
        anim = 0x73;
        obj->b29_3 = 0;
        break;
    case 0x52:
        anim = 6;
        obj->b29_3 = 0;
        break;
    case 0x49:
        anim = 0x8A;
        obj->b29_3 = 0;
        break;
    case 0x55:
        anim = 0x27;
        obj->b29_3 = 0;
        obj->f90 = 0;
        res = findObjById(0x54);
        if (res != 0 && res->f48 == 1) {
            arg0->b4 = 1;
            arg0->b5 = 0;
        }
        break;
    case 0x54:
        anim = 0;
        obj->b29_3 = 0;
        if (arg0->b4 == 0) {
            setCmdByte(0x2F);
        }
        break;
    case 0x53:
        anim = 0x48;
        obj->b29_3 = 0;
        if (arg0->b4 == 0) {
            setCmdByte(0x2F);
        }
        break;
    default:
        anim = 0;
        obj->b29_3 = 0;
        break;
    }
    SetHandle(arg0, anim);
    h = arg0->handle;
    h->f8 = arg0->b4;
    h->f9 = 0;
    h->fB = 0;
    h->fC &= ~8;
    SetB9(arg0->handle, arg0->b5);
}
