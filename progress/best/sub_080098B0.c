typedef struct { u8 pad0[0x5C]; u32 m5C; u8 pad60[4]; u32 m64; } Obj;
extern u32 D_03000000;
extern u32 D_03003E1C;

s32 sub_080098B0(Obj *arg0, s32 arg1, s32 arg2) {
    u32 *slot;
    u32 *anchor;
    u32 base;
    u32 h;
    u32 v;
    u32 w;
    u32 xmin;
    u32 ymin;
    Obj *o;
    u32 xmax;
    u32 ymax;
    u32 ret;

    slot = &D_03003E1C;
    anchor = &D_03000000;
    h = *slot;
    do { base = *anchor; } while (0);
    if (h != 0) {
        h = *(u16 *)h + base;
    }
    o = (Obj *)h;
    xmax = (o->m5C & 0xFFFFFF00) + (arg1 << 8);
    h = (o->m5C & 0xFFFFFF00) - (arg1 << 8);
    if ((s32)h <= 4) {
        h = 5;
    }
    ymax = (o->m64 & 0xFFFFFF00) + (arg2 << 8);
    ymin = (o->m64 & 0xFFFFFF00) - (arg2 << 8);
    if ((s32)ymin <= 4) {
        ymin = 5;
    }
    ret = 0;
    if ((arg0->m64 & 0xFFFFFF00) < ymax && (arg0->m64 & 0xFFFFFF00) > ymin) {
        ret = 1;
    }
    if ((arg0->m5C & 0xFFFFFF00) > h && (arg0->m5C & 0xFFFFFF00) < xmax) {
        ret += 4;
    }
    return ret;
}
