typedef struct { u8 pad0[0xC]; u8 b0:4; u8 flag:1; } Obj;
typedef struct { u8 pad0[0x18]; Obj *obj; } Rec;
extern u32 gRelocBase;
extern u16 *D_03000A84;
extern u16 *D_03000A88;
void sub_08003180(void) {
    u32 *a; u32 b; u16 **s; Obj *o; u16 *e; s = &D_03000A84; a = &gRelocBase; e = *s; b = *(u32 *)a; if (e) { e = (u16 *)(u32)*(volatile u16 *)e; e = (u16 *)((u32)e + b); } o = ((Rec *)e)->obj; o->flag = 1; e = D_03000A88; a = (u32 *)*a; if (e) { e = (u16 *)(u32)*(volatile u16 *)e; e = (u16 *)((u32)e + (u32)a); } o = ((Rec *)e)->obj; do { o->flag = 1; } while (0);
}
