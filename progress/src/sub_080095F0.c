typedef struct { char pad0[0x78]; u16 *m78; } Obj;
extern u8 *D_03000000;
extern u16 *D_08022640;
void sub_08007D14(u8 *, Obj *);
static inline u8 *R(Obj *o) { u16 *p = o->m78; u8 *base = D_03000000; if (p) {
        p = (u16 *)(u32)*p;
        if ((u32)p & 0x10000) p = 0;
        p = (u16 *)((u32)p + base);
    } return (u8 *)p; }
void sub_080095F0(Obj *o) {
    if (o->m78 != D_08022640) sub_08007D14(R(o), o);
}
