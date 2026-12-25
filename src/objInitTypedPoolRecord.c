#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 fc; } Sub;
typedef struct Obj {
    u8 flags;
    u8 pad1[3];
    u8 m4;
    u8 m5;
    u8 pad6[0xE];
    s32 m14;
    Sub *sub;
    u8 pad1C[4];
    void (*f20)(void);
    u8 pad24[5];
    u8 b0 : 3; u8 b3 : 1; u8 b4 : 4;
    u8 pad2A[0xA];
    void (*f34)(void);
    void (*f38)(void);
    void (*f3C)(void);
    void (*f40)(void);
    s32 m44;
    s32 m48;
    u8 pad4C[0x3C];
    void (*f88)(void);
    void (*f8C)(void);
    void (*f90)(void);
    void (*f94)(void);
} Obj;
extern void sub_080168C0(void);
extern void objSetFlag4B(void);
extern void objSetFlag4C(void);
extern void objNoopCallbackJ(void);
extern void objInstallFallCallbacks(void);
extern void actorStartRepeatSpawn(void);
extern void actorClearLink(void);
extern void objCountdownTick(void);
extern Sub *poolAllocRecord(s32, void *);
extern u8 gRecordPool[];

/**
 * Initialises an object of a given type: installs its callbacks, picks a pooled record kind from the
 * type code at +0x14 (0x46 and 0x4B get their own kinds, others get 0), and attaches the record. It
 * then copies the object's mode bytes into that record and clears the object's extra counter and flag
 * bit 3.
 */
void objInitTypedPoolRecord(Obj *obj) {
    s16 recKind;
    Obj *self;
    Sub *rec;
    u8 subMode;

    self = obj;
    obj->f34 = sub_080168C0;
    obj->f38 = objSetFlag4B;
    obj->f3C = objSetFlag4C;
    obj->f40 = objNoopCallbackJ;
    obj->f88 = objInstallFallCallbacks;
    obj->f8C = 0;
    obj->f90 = actorStartRepeatSpawn;
    obj->f94 = actorClearLink;
    switch (obj->m14) {
    case 0x46:
        recKind = 0x58;
        obj->b3 = 0;
        break;
    case 0x4B:
        recKind = 0x33;
        obj->b3 = 0;
        break;
    default:
        recKind = 0;
        obj->b3 = 0;
        break;
    }
    obj->sub = poolAllocRecord(recKind, gRecordPool);
    rec = obj->sub;
    rec->m8 = obj->m4;
    rec->m9 = 0;
    rec->mB = 0;
    rec->fc &= 0xF7;
    subMode = obj->m5;
    obj->sub->m9 = subMode;
    self->m48 = 0;
    obj->f20 = objCountdownTick;
}
