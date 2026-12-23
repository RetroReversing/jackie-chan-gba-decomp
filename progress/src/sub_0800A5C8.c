u16 *sub_08004310(void);
extern u32 D_03000000;
typedef struct { u8 pad0[2]; u8 m2; } Rec;
static inline void f(u16 **slot) { u32 base = (u32)&D_03000000; u16 *e = *slot; base = *(u32 *)base; if (e) e = (u16 *)(*e + base);  base = 0xFF; ((Rec *)e)->m2 = base; }
u16 *sub_0800A5C8(s32 *arg0, s32 arg1) {
    u16 *h;
    *arg0 = -1;
    h = sub_08004310(); f(&h);
    return h;
}
