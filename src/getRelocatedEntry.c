#include "common.h"

extern s32 gRelocBase;
extern u16 *D_03000A2C;
static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    base = *anchor;
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) base = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}
/**
 * Returns the relocated address stored in the global slot D_03000A2C. The lookup is done by
 * resolve_entry, which adds the relocation base gRelocBase unless the stored value has bit 16 set, in
 * which case the base is ignored. Called by updateTrackedObjPos and cameraUpdateClamped.
 */
u16 *getRelocatedEntry(void) {
    u16 *relocated;

    relocated = resolve_entry((u16 **)&D_03000A2C, (u32 *)&gRelocBase);
    return relocated;
}
