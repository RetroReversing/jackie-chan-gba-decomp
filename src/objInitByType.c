#include "common.h"

typedef struct { u8 pad0[8]; u8 state; u8 m9; u8 padA; u8 mB; u8 fc; } ObjSub;
typedef struct Obj {
    u8 flags;
    u8 pad1[3];
    u8 variant;
    u8 pad5[0xF];
    s32 type;
    ObjSub *sub;
    u8 pad1C[4];
    void (*f20)(void);
    u8 pad24[0x10];
    void (*f34)(void);
    void (*f38)(void);
    void (*f3C)(void);
    void (*f40)(void);
    s32 unk44;
    s32 timer;
} Obj;
extern void objNoopCallbackE(void);
extern void objNoopCallbackF(void);
extern void objNoopHookE(void);
extern void objNoopCallbackG(void);
extern void actorTickAndArm(void);
extern void objSpawnEffectIfPassed(void);
extern ObjSub *poolAllocRecord(s32, void *);
extern s32 randNext(void);
extern s32 randModulo(s32, s32);
extern u8 gRecordPool[];

/**
 * Sets up an object from its type value at +0x14. Types 0x4C and 0x37 pick a per-frame callback and a
 * sub-record kind; other types get no callback. The object gets a random variant and timer, flag
 * bit 4 is set, and its sub-record state is reset before the callback is stored.
 */
void objInitByType(Obj *obj) {
    s16 kind;
    Obj *self;
    void (*fn)(void);
    ObjSub *sub;

    kind = 0;
    self = obj;
    obj->f34 = objNoopCallbackE;
    obj->f38 = objNoopCallbackF;
    obj->f3C = objNoopHookE;
    obj->f40 = objNoopCallbackG;
    switch (obj->type) {
    case 0x4C:
        kind = 0x41;
        fn = actorTickAndArm;
        break;
    case 0x37:
        kind = 0x71;
        fn = objSpawnEffectIfPassed;
        break;
    default:
        fn = 0;
        break;
    }
    obj->sub = poolAllocRecord(kind, gRecordPool);
    obj->variant = randModulo(randNext(), 3);
    self->unk44 = 0;
    self->timer = randModulo(randNext(), 5);
    obj->flags |= 0x10;
    sub = obj->sub;
    sub->state = 0;
    sub->m9 = 0;
    sub->mB = 0;
    sub->fc &= 0xF7;
    obj->f20 = fn;
}
