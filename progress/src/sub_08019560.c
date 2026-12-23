typedef struct {
    char pad0[0x8];
    u8 anim;
    u8 frame;
    char padA;
    u8 timer;
    u8 flags;
} Sprite;
typedef struct {
    char pad0[0x18];
    Sprite *sprite;
    char pad1C[0x20];
    void *state;
    char pad40[4];
    s32 m44;
    s32 m48;
    s32 m4C;
    s32 m50;
    char pad54[8];
    s32 m5C;
    char pad60[4];
    s32 m64;
} Obj;
extern s32 D_083C52D4[];
extern s32 D_083C54D4[];
extern void sub_080198B4(void);

static inline void SetAnim(Sprite *s, s32 n) {
    if (s->anim != n) {
        s->anim = n;
        s->frame = 0;
        s->timer = 0;
        s->flags &= 0xF7;
    }
}

void sub_08019560(Obj *obj) {
    Obj *self = obj;
    s32 step = obj->m48;
    s32 dx = obj->m4C;
    s32 dy = obj->m50;
    s32 next;

    obj->m5C -= dx;
    obj->m64 -= dy;
    dx = D_083C52D4[step] << 5;
    dy = (D_083C54D4[step] >> 1) << 5;
    obj->m5C += dx;
    obj->m64 += dy;
    step++;
    next = step & 0x7F;
    if (next < step) {
        obj->m44--;
    }
    obj->m48 = next;
    obj->m4C = dx;
    obj->m50 = dy;
    if (obj->sprite->flags & 8) {
        SetAnim(obj->sprite, 1);
        self->state = sub_080198B4;
    }
}
