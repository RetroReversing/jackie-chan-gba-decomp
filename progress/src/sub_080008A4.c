typedef struct { u8 pad[0xD]; u8 xf; u16 x; u8 pad10; u8 yf; u16 y; } Spr;
typedef struct { u8 pad[0x18]; Spr *spr; } Obj;
typedef struct { s32 x; s32 y; } Pos;
Obj *sub_08000A8C(void);
void sub_08000C28(s32 *, s32 *);
void sub_08000AA8(s32, s32, s32);
s32 sub_08007180(u16 *, s32, s32);
void sub_08007CAC(void);
extern u16 *D_03005040;
extern u32 D_03000000;

static inline u32 resolve(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; if ((u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    base = (u32)entry;
    return base;
}

static inline void get_pos(Obj *obj, s32 *x, s32 *y) {
    Spr *s = obj->spr;
    *x = (s->x << 8) | s->xf;
    *y = (s->y << 8) | s->yf;
    *x += 0xFFFF8800;
    *y += 0xFFFF8800;
}

void sub_080008A4(void) {
    Obj *obj = sub_08000A8C();
    Pos p;
    u16 *h;

    if (obj != NULL) {
        get_pos(obj, &p.x, &p.y);
        sub_08000C28(&p.x, &p.y);
        sub_08000AA8(p.x, p.y, 3);
        h = (u16 *)resolve(&D_03005040, &D_03000000);
        if (sub_08007180(h, p.x, p.y) != 0)
            sub_08007CAC();
    }
}
