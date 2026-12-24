typedef struct { u8 pad0[0x5C]; u32 x; u32 pad60; u32 y; } Obj;
extern u32 gRelocBase;
extern u16 *curActorPtr;
u32 objActorOutOfRange(Obj *arg0, s32 arg1, s32 arg2) {
u32 base;
u32 *slot;
u32 p;
s32 lo;
s32 hi;
s32 lo2;
s32 hi2;
u32 ret;
u32 y;
u32 x;
slot = (u32 *)&curActorPtr;
base = (u32)&gRelocBase;
p = *slot;
do { do { do { base = *(u32 *)base; } while (0); } while (0); } while (0);
if (p != 0)
{
if ((u16)(u32)slot & 0x20000) { do { do { do { do { arg1 = 0; } while (0); } while (0); } while (0); } while (0); }
if ((u16)(u32)arg1 & 0x10000) { do { base = 0; } while (0); }
do { p = *(u16 *)p; } while (0);
if ((u16)p & 0x10000) p = 0;
if ((u8)(u32)slot & 0x20000) { do { do { lo2 = 0; } while (0); } while (0); }
p = p + base;
}
if ((u16)(u32)slot & 0x40000) p = 0;
if ((u16)(u32)arg0 & 0x10000) { do { do { do { do { do { do { ; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); }
do { do { do { do { hi = (arg0->x & 0xFFFFFF00) + (arg1 << 8); } while (0); } while (0); } while (0); } while (0);
lo = (arg0->x & 0xFFFFFF00) - (arg1 << 8);
if ((u16)(u32)p & 0x10000) { do { do { lo = 0; } while (0); } while (0); }
if (lo <= 4)
{
do { do { do { do { do { do { do { do { do { do { lo = 5; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
}
if ((u16)(u32)lo & 0x20000) { u32 a = ((u32 *)arg0)[0]; u32 b = ((u32 *)arg0)[1]; u32 c = ((u32 *)arg0)[2]; p = a + b + c; }
do { do { do { hi2 = (arg0->y & 0xFFFFFF00) + (arg2 << 8); } while (0); } while (0); } while (0);
do { do { do { lo2 = (arg0->y & 0xFFFFFF00) - (arg2 << 8); } while (0); } while (0); } while (0);
if (lo2 <= 4)
{
lo2 = 5;
}
do { ret = 0; } while (0);
y = ((Obj *)p)->y & 0xFFFFFF00;
if (hi2 < y)
{
do { do { do { do { do { do { do { ret = 1; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
}
else
if (lo2 > y)
{
ret = 2;
}
do { do { x = ((Obj *)p)->x & 0xFFFFFF00; } while (0); } while (0);
if (lo > x)
{
do { do { ret |= 4; } while (0); } while (0);
}
else
if (hi < x)
{
ret |= 8;
}
return ret;
}

