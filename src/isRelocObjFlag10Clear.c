#include "common.h"

typedef struct { u8 pad0[0xC]; u8 flags; } Obj;
typedef struct { u8 pad0[0x18]; Obj *obj; } Rec;
extern u32 gRelocBase;
extern u16 *gHeldActorHandle;

/* Turns the slot's stored offset into a pointer by adding the relocation base. A value with bit 16 set is treated as null. */
static inline u16 *resolveRelocSlot(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

/**
 * Returns 1 when bit 0x10 of the object flags on the record in slot gHeldActorHandle is clear, and 0 when
 * it is set. The record is resolved against gRelocBase first.
 */
s32 isRelocObjFlag10Clear(void) {
    int m = 1;
    Rec *r = 0;
    r = (Rec *)resolveRelocSlot(&gHeldActorHandle, &gRelocBase);
    return m & ~(((volatile Rec *)r)->obj->flags >> 4);
}
