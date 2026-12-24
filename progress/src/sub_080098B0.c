typedef struct { u8 pad0[0x5C]; u32 m5C; u8 pad60[4]; u32 m64; } Obj;
extern u32 gRelocBase;
extern u32 curActorPtr;
static inline Obj *g0(u32 s, u32 *a) { u32 b;
    Obj *r = 0;
    s = *(u32 *)s;
    b = *a;
    if (s) { s = *(u16 *)s;
    if (s & 0x10000) s = 0;
    s = b + s;
    } r = (Obj *)s;
    return r;
    }
s32 sub_080098B0(Obj *self, s32 arg1, s32 arg2) {
    Obj *o, *t; u32 xmax, xmin, ymax, ymin;
    *&o = g0((u32)&curActorPtr, &gRelocBase);
    xmax = (o->m5C & 0xFFFFFF00) + (arg1 << 8);
    xmin = (o->m5C & 0xFFFFFF00) - (arg1 << 8);
    do { do { do { do { do { do { if ((s32)xmin <= 4) xmin = 5; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    do { ymax = (o->m64 & 0xFFFFFF00) + (arg2 << 8); } while (0);
    ymin = (o->m64 & 0xFFFFFF00) - (arg2 << 8);
    if ((s32)ymin <= 4) ymin = 5;
    arg2 = 0;
    do { if ((self->m64 & 0xFFFFFF00) < ymax) do { do { do { do { do { if ((self->m64 & 0xFFFFFF00) > ymin) arg2 = 1; } while (0); } while (0); } while (0); } while (0); } while (0);
    if ((self->m5C & 0xFFFFFF00) > xmin && (self->m5C & 0xFFFFFF00) < xmax) arg2 += 4; } while (0);
    return arg2;
}
