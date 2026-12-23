extern void sub_08005644(u16 *p, u8 b);
extern void sub_08007BC0(s32 a);
extern void sub_080031E8(s32 a);
extern u8 D_03003C84;
extern u16 *curActorPtr;
extern u32 gRelocBase;
static inline u16 *ResolveEntry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}
void sub_080074BC(s32 arg0) {
    u16 *x;

    x = ResolveEntry((u16 **)&curActorPtr, (u32 *)&gRelocBase);
    sub_080031E8(0x2A);
    sub_08005644(x, D_03003C84);
    sub_08007BC0(arg0);
}
