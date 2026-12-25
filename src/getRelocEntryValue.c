#include "common.h"

extern u32 gRelocBase;
extern u16 *D_03000A38;
typedef struct { u8 pad0[0x20]; s32 m20; } Obj;

/* Turns the slot's stored offset into a pointer by adding the relocation base. */
static inline void *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; entry = (u16 *)((u32)entry + base); }
    return entry;
}

static inline s32 get(u16 *p){ Obj *o=(Obj*)p; if(o==0) return 0; return o->m20; }

/**
 * Returns the field at offset 0x20 of the entry in slot D_03000A38, after relocating that entry
 * against gRelocBase. A null entry gives 0.
 */
s32 getRelocEntryValue(void) {
    s32 r = get(resolve_entry(&D_03000A38, &gRelocBase));
    return r;
}
