typedef struct Pos { u8 pad[0xD]; u8 xlo; u16 xhi; u8 pad10; u8 ylo; u16 yhi; } Pos;
typedef struct Obj { u8 pad[0x18]; Pos *pos; u8 pad1C[0x10]; s32 left; s32 right; } Obj;
Obj *sub_08000A8C(void);
void sub_08000AA8(s32, s32, s32);
void sub_08000C28(s32 *, s32 *);
extern u32 D_03000000;
extern u16 *D_030050D4;

static inline u32 resolve_entry(void) {
    u32 p, base;
    u32 *s = (u32 *)&D_030050D4; u32 *t = &D_03000000; p = *s; do { base = *t; } while (0);
    if (p) { p = *(u16 *)p; if (p & 0x10000) p = 0; p += base; }
    return p;
}
static inline void get_pos(Obj *o, s32 *x, s32 *y, s32 *origin) {
    Pos *p = o->pos;
    *x = ((p->xhi << 8) | p->xlo);
    *y = ((p->yhi << 8) | p->ylo);
    *origin = -0x7800;
    *x += *origin;
    *y += *origin;
}
void sub_08000918(void) {
    s32 x, y;
    s32 cx, cy, min, max;
    s32 origin;
    Obj *obj = (Obj *)resolve_entry();
    get_pos(obj, &cx, &cy, &origin);
    min = cx - (obj->left << 8);
    max = cx + (obj->right << 8);
    get_pos(sub_08000A8C(), &x, &y, &origin);
    if (x < min) x = min;
    if (x > max) x = max;
    sub_08000C28(&x, &y);
    sub_08000AA8(x, y, 4);
}
