struct Anim {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
};
struct AnimBits {
    u8 pad0[0xC];
    u8 b0:1;
};
struct Obj {
    u8 pad0[0x18];
    struct Anim *anim;
    u8 pad1C[4];
    void (*m20)(struct Obj *);
    void (*m24)(struct Obj *);
    u8 pad28[0x34];
    u32 x;
    u32 y;
    u32 z;
};
struct Bits { u8 a0:3; u8 a3:1; };
struct Rec {
    u8 pad[0x28];
    u8 a0:3;
    u8 a3:1;
};
extern u32 D_03000000;
static inline void *res(u16 **s, u32 *a) { u32 e; u32 base = *a; e = (u32)*s; if (e) { e = *(u16 *)e; if (e & 0x10000) base = 0; e += base; } return (void *)e; }

u16 *sub_0800950C(s32, u16, u16, u16);
extern void sub_08009A10(struct Obj *);
extern void sub_080118FC(struct Obj *);

static inline void *resolve(void *p) {
    u32 base;

    base = D_03000000;
    if (p != 0) {
        p = (void *)(base + *(u16 *)p);
    }
    return p;
}

static inline void SetAnim(struct Anim *a, u8 v) {
    a->m8 = v;
    a->m9 = 0;
    a->mB = 0;
    a->mC &= 0xF7;
}
void sub_08010630(struct Obj *obj) {
    u16 x;
    struct Anim *a;
    u32 q;
    struct Bits *p;
    u32 bit;

    struct Obj *o = obj;
    if (obj->anim->mC & 1) {
        x = (obj->x >> 8) - 0x16;
    } else {
        x = (obj->x >> 8) + 0x16;
    }
{ u16 *t = sub_0800950C(0x57, x, (o->y >> 8) + 0x2E, o->z >> 8); q = (u32)res(&t, &D_03000000); }
bit = obj->anim->mC & 1;do { do { do { do { do { do { p = (struct Bits *)(q + 0x28); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);p->a3 = bit;
    a = obj->anim;
    SetAnim(a, 0x16);
    obj->m24 = sub_080118FC;
    obj->m20 = sub_08009A10;
    obj->m20(obj);
}
