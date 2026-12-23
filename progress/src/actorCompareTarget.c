typedef struct {
    u8 pad0[0xC];
    u8 flags;
} Sub;

typedef struct {
    u8 pad0[0x18];
    Sub *unk18;
    u8 pad1C[0x40];
    u32 x;
    u8 pad60[4];
    s32 y;
} Obj;

u8 actorCompareTarget(Obj *a, Obj *b, s32 arg2, s32 arg3, s32 arg4) {
    u8 result = 0;
    s32 x;
    s32 lo, hi;
    s32 h;

    if (a->unk18->flags & 1) {
        x = -(arg4 << 8) + a->x;
        lo = x - (arg2 << 8);
        hi = x + (arg2 << 8);
    } else {
        { s32 __add_a = (arg4 << 8); s32 __add_b = a->x; x = __add_b + __add_a; }
        lo = x - (arg2 << 8);
        hi = x + (arg2 << 8);
    }
    if (lo < 0) {
        lo = 0;
    }
    if (hi < 0) {
        hi = 0;
    }
    if (lo > b->x) {
        result |= 1;
    } else if (hi < b->x) {
        result |= 2;
    }
    h = arg3 << 8;
    if (a->y - h > b->y) {
        result |= 8;
    } else if (a->y + h < b->y) {
        result |= 4;
    }
    return result;
}
