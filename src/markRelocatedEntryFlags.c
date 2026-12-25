#include "common.h"

typedef struct { u8 pad0[0xC]; u8 b0:4; u8 flag:1; } Obj;
typedef struct { u8 pad0[0x18]; Obj *obj; } Rec;
extern u32 gRelocBase;
extern u16 *gActorSpriteA;
extern u16 *gActorSpriteB;
/**
 * Turns on the flag bit of the object reached through each of two relocatable entry slots (at
 * 0x03000A84 and 0x03000A88). Each slot stores a 16-bit offset that is added to the relocation base in
 * gRelocBase to find the entry record, and the record's object pointer is where the flag goes. Called
 * by resetRelocatedEntry during setup.
 */
void markRelocatedEntryFlags(void) {
    u32 *a; u32 base; u16 **slot; Obj *objPtr; u16 *entryPtr; slot = &gActorSpriteA; a = &gRelocBase; entryPtr = *slot; base = *(u32 *)a; if (entryPtr) { entryPtr = (u16 *)(u32)*(volatile u16 *)entryPtr; entryPtr = (u16 *)((u32)entryPtr + base); } objPtr = ((Rec *)entryPtr)->obj; objPtr->flag = 1; entryPtr = gActorSpriteB; a = (u32 *)*a; if (entryPtr) { entryPtr = (u16 *)(u32)*(volatile u16 *)entryPtr; entryPtr = (u16 *)((u32)entryPtr + (u32)a); } objPtr = ((Rec *)entryPtr)->obj; do { objPtr->flag = 1; } while (0);
}
