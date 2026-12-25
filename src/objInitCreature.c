#include "common.h"

typedef struct { u16 h; u16 pad[3]; } Slot;
typedef struct {
    u8 pad0[0x10]; s32 f10; u8 pad14[0x14];
    u8 b0:1; u8 b1:1; u8 b2:5; u8 b7:1;
    u8 pad29[6]; u8 f2F; u8 pad30[0x28];
    s32 f58; s32 f5C; s32 f60; s32 f64; s32 f68; s32 f6C; u8 pad70[8]; u32 f78; u8 pad7C[0x1C];
    Slot slots[8];
} Obj;
typedef struct { u32 a; s32 b; } Entry;
extern u8 gCreatureCount;
extern Entry gCreatureTable[];
extern u32 gSlotDefaults;
extern u8 gMaxCreaturesMsg[];
void objApplyEntityKind(Obj *, s32);
void sub_0801B518(void *);

/**
 * Initializes an object as a creature of the given entity kind and adds it to gCreatureTable. If the table already holds 32
 * creatures, it shows gMaxCreaturesMsg and halts. Sets the object's default slots to 0xFF.
 */
void objInitCreature(Obj *obj, s32 kind) {
    u32 i;

    objApplyEntityKind(obj, kind);
    obj->f5C = 0;
    obj->f60 = 0;
    obj->f64 = 0;
    obj->f6C = 0;
    obj->f58 = 0;
    if (gCreatureCount < 0x20) {
        gCreatureTable[gCreatureCount].a = 0;
        gCreatureTable[gCreatureCount].b = obj->f10;
        gCreatureCount++;
        obj->f78 = gSlotDefaults;
        obj->b7 = 1;
        obj->b1 = 1;
    } else {
        sub_0801B518(gMaxCreaturesMsg);
        for (;;) {}
    }
    for (i = 0; i < 8; i++)
        obj->slots[i].h = 0xFF;
    obj->f2F = 4;
}
