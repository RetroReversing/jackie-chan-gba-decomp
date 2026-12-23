typedef struct Obj Obj;
typedef struct Msg {
    u8 b0:2;
    u8 b2:1;
    u8 pad1[0x33];
    s32 id;
    u8 pad38[8];
    u8 s0:1;
} Msg;
struct Obj {
    u8 pad0[0x28];
    u32 entries[0x104];
    s32 last;
    u8 f0:1;
};
extern void (*D_03000B44)(Obj *);
extern void (*D_03000B48)(Obj *);
extern u32 D_08022640[];
void sub_08007244(Obj *);
void sub_08007270(void);

void sub_080070E0(Obj *obj, Msg *msg) {
    if (D_03000B44 != 0) {
        D_03000B44(obj);
    }
    obj->entries[msg->id] = D_08022640[0];
    msg->b2 = 1;
    sub_08007244(obj);
    if (msg->id == obj->last) {
        if (D_03000B48 != 0) {
            D_03000B48(obj);
        } else {
            obj->f0 = 1;
        }
    } else {
        sub_08007270();
    }
    msg->s0 = 0;
}
