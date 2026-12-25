#include "common.h"

extern void objApplyEntityKind(void *, s32);
extern s32 gPhaseHook;
extern s32 gObjPreHook;
extern s32 gObjDoneHook;
extern s32 gCurEntryRef;
extern const s32 gSlotDefaults;

struct Obj { u8 pad0[0x10]; s32 m10; u8 pad14[0x14]; s32 m28[0x100]; u8 pad428[0x14]; u8 flag0 : 1; u8 rest : 7; };

/**
 * Initializes an object's slot table. It clears the object pre and done hooks and the global at
 * gPhaseHook, runs objApplyEntityKind on the object, fills all 256 slots with the gSlotDefaults value, saves
 * the object's m10 field to gCurEntryRef, and clears the object's flag bit 0.
 */
void objInitSlots(struct Obj *obj, s32 setupArg) {
    u32 slot;

    gPhaseHook = 0;
    gObjPreHook = 0;
    gObjDoneHook = 0;
    objApplyEntityKind(obj, setupArg);
    for (slot = 0; slot <= 0xFF; slot++)
        obj->m28[slot] = gSlotDefaults;
    gCurEntryRef = obj->m10;
    obj->flag0 = 0;
}
