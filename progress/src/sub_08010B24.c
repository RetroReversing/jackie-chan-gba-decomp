u32 sub_08003964(void);
u32 sub_0800397C(u32, u32);
static inline u32 RandN(u32 n) { return sub_0800397C(sub_08003964(), n); }
void sub_080116FC(void);
typedef struct { u8 pad0[0x20]; void (*state)(void); u8 pad24[4]; union { u8 f28; struct { u8 b0:1; u8 mid:6; u8 b7:1; } bit; } f; u8 pad29[0x18]; u32 x; u32 y; } Obj;
typedef struct { u16 a, b, c, d; } Range;
extern Range D_030053A8;
static inline u32 RandRange(u32 a, u32 b) {
    if (a < b) return RandN(b - a) + a;
    if (b < a) return RandN(a - b) + b;
    return a;
}
void sub_08010B24(Obj *o) {
    u32 x, y;
    o->f.bit.b7 = 1;
    o->f.bit.b0 = 0;
    x = RandRange(D_030053A8.a, D_030053A8.b);
    y = RandRange(D_030053A8.c, D_030053A8.d);
    o->x = x;
    o->y = y;
    o->state = sub_080116FC;
}
