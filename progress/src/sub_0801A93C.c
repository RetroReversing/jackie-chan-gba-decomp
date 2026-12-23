/* identical to sub_0801513C (matched), with its names changed by decompdecomp */
extern void actorUpdateFacing(void *, u16 *);
extern void sub_0801AAA0(void);
extern u16 *curActorPtr;
extern s32 gRelocBase;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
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

void sub_0801A93C(void *arg0_in) {
  void * arg0;
    u16 *var_r2;
    s32 base;
    u8 *p;

  arg0 = arg0_in;
  arg0_in = 0;
    var_r2 = resolve_entry((u16 **)&curActorPtr, (u32 *)&gRelocBase);
    if (8 & *(u8 *)(*(u8 **)((u8 *)arg0 + 0x18) + 0xC)) {
        p = (u8 *)arg0 + 0x28;
        *p = (u8)(0x80 | *p);
        actorUpdateFacing(arg0, var_r2);
        *(void (**)(void))((u8 *)arg0 + 0x20) = sub_0801AAA0;
    }
}
