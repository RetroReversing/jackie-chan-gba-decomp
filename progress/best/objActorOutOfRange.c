typedef struct { u8 pad0[0x5C]; u32 x; u32 pad60; u32 y; } Obj;
extern u32 gRelocBase;
extern u16 *curActorPtr;

u32 objActorOutOfRange(Obj *arg0, s32 arg1_in, s32 arg2) {
  s32 arg1;
    u32 base;
    u32 *slot;
    u32 *bp;
    u32 p;
    Obj *o;
    s32 lo;
    s32 hi;
    s32 lo2;
    s32 hi2;
    u32 ret;
    u32 y;
    u32 x;

    bp = &gRelocBase;
  arg1 = arg1_in;
  arg1_in = 0;
    slot = (u32 *)&curActorPtr;
    p = *slot;
    base = *bp;
    if (p != 0) {
        p = *(u16 *)p;
        p += base;
    }
    do { hi = (arg0->x & 0xFFFFFF00) + (arg1 << 8); } while (0);
    do { lo = (arg0->x & 0xFFFFFF00) - (arg1 << 8); } while (0);
    if (lo <= 4) {
        lo = 5;
    }
    hi2 = (arg0->y & 0xFFFFFF00) + (arg2 << 8);
    lo2 = (arg0->y & 0xFFFFFF00) - (arg2 << 8);
    if (lo2 <= 4) {
        lo2 = 5;
    }
    ret = 0;
    y = ((Obj *)p)->y & 0xFFFFFF00;
    if (hi2 < y) {
        ret = 1;
    } else if (lo2 > y) {
        ret = 2;
    }
    x = ((Obj *)p)->x & 0xFFFFFF00;
    if (lo > x) {
        ret |= 4;
    } else if (hi < x) {
        ret |= 8;
    }
    return ret;
}
