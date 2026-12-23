extern s32 D_03000000;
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
u16 *sub_08000A8C(void) {
    u16 *var_r0;

    var_r0 = resolve_entry((u16 **)&D_03000A2C, (u32 *)&D_03000000);
    return var_r0;
}
