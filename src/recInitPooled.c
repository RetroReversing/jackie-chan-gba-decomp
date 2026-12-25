#include "common.h"

void *poolAllocRecord(s32, s32);
void noopCallback(void);

typedef struct {
    u8 pad0[2];
    u8 m2;
    u8 pad3[5];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
} Obj_sub_0800EF58;

typedef struct {
    u8 f0 : 4;
    u8 f4 : 1;
    u8 f5 : 3;
    u8 pad1[0x17];
    Obj_sub_0800EF58 *obj;
    u8 pad1C[4];
    void (*cb)(void);
} Rec_sub_0800EF58;

/**
 * Initializes a pooled effect record: allocates an object from the pool at 0x03004B20, links it to
 * rec, and sets its mode and flags so it is ready to run. The record's callback is noopCallback, which
 * does nothing. Its callers are reached through a function table, not by direct calls.
 */
void recInitPooled(Rec_sub_0800EF58 *rec) {
    Obj_sub_0800EF58 *obj;

    obj = poolAllocRecord(0x37, 0x03004B20);
    rec->obj = obj;
    {
        u8 mode = 2;
        obj->m8 = mode;
    }
    obj->m9 = 0;
    obj->mB = 0;
    obj->mC &= 0xF7;
    rec->cb = noopCallback;
    rec->obj->mC |= 0x20;
    rec->obj->m2 = 0;
    rec->f4 = 0;
}
