struct Obj_0801A55C {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 mA;
    u8 mB;
    u8 flags;
};
struct Ent_0801A55C {
    u8 pad0[0x18];
    struct Obj_0801A55C *obj;
    u8 pad1C[4];
    void (*cb)(void);
    u8 pad24[4];
    u8 a0:3;
    u8 a3:1;
    u8 pad29[2];
    u8 m2B;
};
void sub_0801A988(void);

void sub_0801A55C(struct Ent_0801A55C *arg0) {
    struct Obj_0801A55C *o;

    arg0->m2B = 0xF;
    {
        u32 bit = arg0->obj->flags & 1;
        arg0->a3 = bit;
    }
    o = arg0->obj;
    o->m8 = 0xF;
    o->m9 = 0;
    o->mB = 0;
    o->flags &= 0xF7;
    arg0->cb = sub_0801A988;
}
