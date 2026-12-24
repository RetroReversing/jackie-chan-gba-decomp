typedef struct { u8 pad[0xC]; u8 flags; } M18;
typedef struct { u8 pad[0x18]; M18 *m18; } Rec;
typedef struct { u16 *handle; u8 pad[4]; u16 value; } Obj;
extern u32 gRelocBase;
void sub_08003394(Obj *arg0) { u32 h; u32 base; u32 c; base = (u32)&gRelocBase; h = (u32)arg0->handle; base = *(u32 *)base; if (h) { c = *(u16 *)h; if (c & 0x10000) base = 0; h = c + base; } base = h;  h = *(volatile u32 *)(base + 0x18);  base = 0x40; base |= ((M18 *)h)->flags; ((M18 *)h)->flags = base; h = 0x04000052; *(u16 *)h = ((arg0->value >> 8) << 8) | (arg0->value >> 8); arg0 += base; }
