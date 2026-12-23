struct Ent { s32 a; s32 b; s32 type; };
struct Obj {
    u8 pad0[8];
    s32 state;
    u8 kind;
    u8 d;
    u8 padE[2];
    u16 x;
    u16 y;
    u8 flags;
    u8 active;
    u8 pad16;
    s8 low;
};
extern struct Ent gEntityKinds[];
u32 sub_08005DEC(s32, s32, u8);
void sub_08007CF4(struct Obj *);

void objUpdateActiveState(struct Obj *p) {
    u16 v;

    if (p->active && (gEntityKinds[p->kind].type == 1 || gEntityKinds[p->kind].type == 7)) {
        sub_08007CF4(p);
        p->state = 0;
    } else {
        p->state = -1;
    }
    v = sub_08005DEC(p->x << 8, p->y << 8, p->d) >> 8;
    p->low = v;
    p->flags = (p->flags & 0x3F) | ((v >> 2) & 0xC0);
}
