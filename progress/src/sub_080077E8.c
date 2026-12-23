/* identical to sub_08007B2C (matched), with its names changed by decompdecomp */
/* Draft from identical target sub_08007688, retargeted and judged independently. */
extern void sub_08005644(u16 *p, u8 b);
extern void sub_08007BC0(s32 a);

extern s32 gRelocBase;
extern u8 D_03003C84;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

extern u16 *curActorPtr;

void sub_080077E8(s32 arg0) {
    u16 *p;
    s32 val;

    val = 0;
    val = (s32)resolve_entry((u16 **)&(curActorPtr), (u32 *)&gRelocBase);
    sub_08005644((u16 *)val, D_03003C84);
    sub_08007BC0(arg0);
}
