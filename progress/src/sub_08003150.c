struct E { u8 pad[0x18]; u8 *p18; };
extern u32 D_03000A88;
extern u32 gRelocBase;
extern u16 D_03000A96;
extern u16 *D_x;
void sub_08003150(u8 vol) {
    u32 p, base, v;
    
    p = (u32)&D_03000A88; base = (u32)&gRelocBase; p = *(u32 *)p; base = *(u32 *)base;
    if (p) { p = *(u16 *)p; if (p & 0x10000) base = 0; p += base; }
    base = (u32)&D_03000A96; base = *(u16 *)base; v = (vol * base) >> 8; base = (u32)((struct E *)p)->p18; ((u8 *)base)[9] = v;
}
