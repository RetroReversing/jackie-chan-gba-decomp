typedef struct Obj Obj;
struct Obj {
    u8 b0_0:2;
    u8 b0_2:1;
    u8 b0_3:1;
    u8 b0_4:4;
    u8 pad1[0x1F];
    void (*f20)(Obj *);
    u8 pad24[0x20];
    s32 f44;
    u8 pad48[0x10];
    s32 f58;
};
void sub_08017BE0(Obj *obj) {
    Obj *o = obj;
    if (obj->f58 & 6) {
        obj->b0_2 = 1;
        obj->f20 = 0;
        obj->b0_3 = 1;
    }
    if (obj->f44 != 0) {
        obj->f44--;
    } else {
        o->b0_2 = 1;
        o->f20 = 0;
        o->b0_3 = 1;
    }
}
