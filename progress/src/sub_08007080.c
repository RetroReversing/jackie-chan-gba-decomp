struct Sub { u8 pad0[0xD]; u8 lo; u16 hi; };
struct Res { u8 pad0[0x18]; struct Sub *sub; };
struct Obj { u8 pad0[0x28]; u16 *slots[0x102]; u32 count; u32 maxSize; u32 maxIdx; };
extern u32 D_03000000;
void sub_08007080(struct Obj *obj, u16 *handle, u8 idx) {
u32 *bp;
u32 p;
u32 base;
u32 size;
u32 n;
u8 i;
struct Res *res;
u16 **s;
n = idx;
i = n;
bp = &D_03000000;
p = (u32)handle;
do { base = *bp; } while (0);
if (p != 0) { p = *(u16 *)p; if (p & 0x10000) { base = n; } p += base; }
res = (struct Res *)p;
n = i << 2; s = obj->slots;
*(u16 **)((u8 *)s + n) = handle;
n = i + 1;
if (n > obj->count) obj->count = n;
n = (res->sub->hi << 8) | res->sub->lo;
if (n > obj->maxSize) { obj->maxSize = n; obj->maxIdx = i; }
}
