typedef struct { u8 pad0[0xC]; u8 flags; } Obj;
typedef struct { u8 pad0[0x18]; Obj *obj; } Rec;
extern u32 gRelocBase;
extern u16 *D_03000A58;
static inline u16 *res(u16 **slot, u32 *anchor) {
 u16 *e; u32 b;
 e = *slot;
 do { b = *anchor; } while (0);
 if (e) { e = (u16 *)(u32)*e; if ((u32)e & 0x10000) e = 0; e = (u16 *)((u32)e + b); } return e;
}
s32 sub_080031C0(void) {
    int m = 1;
    Rec *r = 0;
    r = (Rec *)res(&D_03000A58, &gRelocBase);
    return m & ~(((volatile Rec *)r)->obj->flags >> 4);
}
