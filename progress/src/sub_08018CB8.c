extern u32 gRelocBase;
extern u16 *D_0300546C;
extern u32 D_03000C5C;
void sub_08018BB0(u16 *, u32);

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;

    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        u32 t = *entry;
        if (t & 0x10000) base = 0;
        entry = (u16 *)(t + base);
    }
    return entry;
}

void sub_08018CB8(void) {
    u32 *n = &D_03000C5C;
    u32 v = *n;

    if (v != 0) {
        sub_08018BB0(resolve_entry(&D_0300546C, &gRelocBase), v);
        *n = 0;
    }
}
