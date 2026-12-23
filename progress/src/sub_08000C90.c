extern u32 D_03000000;
extern u16 *D_03000A38;
typedef struct { u8 pad0[0x20]; s32 m20; } Obj;
static inline void *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; entry = (u16 *)((u32)entry + base); }
    return entry;
}
static inline s32 get(u16 *p){ Obj *o=(Obj*)p; if(o==0) return 0; return o->m20; }
s32 sub_08000C90(void){ s32 r = get(resolve_entry(&D_03000A38, &D_03000000)); return r; }
