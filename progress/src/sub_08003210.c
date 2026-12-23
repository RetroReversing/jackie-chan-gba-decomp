typedef struct { u8 pad0[0xC]; u8 mC; } Sub;
typedef struct { u8 pad0[0x18]; Sub *m18; } Obj;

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

extern u16 *D_03000A58;
extern u32 gRelocBase;
extern void *D_03000A98;
extern u8 D_03000AA0;
void objClearUnkeptFlags(void *);
void sub_0801CF30(void *);

void sub_08003210(void) {
    Obj *obj;

    obj = (Obj *)resolve_entry(&D_03000A58, &gRelocBase);
    do { if (D_03000A98) {
        objClearUnkeptFlags(D_03000A98);
        sub_0801CF30(D_03000A98);
        D_03000A98 = 0;
    }
    obj->m18->mC |= 0x10; } while (0);
    { u8 v = 0xFF; D_03000AA0 = v; }
}
