typedef struct Obj Obj;
typedef void (*Func)(Obj *);
typedef struct Handle Handle;
struct Handle {
    u8 pad0[8];
    u8 f8;
    u8 f9;
    u8 fA;
    u8 fB;
    u8 fC;
    u8 padD[3];
    u8 f10;
};
struct Obj {
    u8 pad0[4];
    u8 b4;
    u8 b5;
    u8 pad6[0xE];
    u32 kind;
    Handle *handle;
    u8 pad1C[4];
    s32 f20;
    u8 pad24[5];
    u8 b29_0:3;
    u8 b29_3:1;
    u8 b29_4:4;
    u8 pad2A[0xA];
    Func f34;
    Func f38;
    Func f3C;
    Func f40;
    u8 pad44[4];
    s32 f48;
    u8 pad4C[0x3C];
    Func f88;
    Func f8C;
    Func f90;
    Func f94;
};

Handle *poolAllocRecord(s32, s32);
void objUpdateNotifyActorLinkedAlt(Obj *);
void objSetFlag4Hook(Obj *);
void actorSetFlag4C(Obj *);
void objNoopHookG(Obj *);
void objSetFallState(Obj *);
void sub_08016E38(Obj *);
void sub_08011A68(Obj *);

static inline void SetB9(Handle *h, u8 v) {
    h->f9 = v;
}

static inline void SetHandle(Obj *o, s32 id) {
    o->handle = poolAllocRecord(id, 0x03004B20);
}

void sub_08016D6C(Obj *arg0) {
    Obj *obj = arg0;
    s16 anim;
    Handle *h;

    arg0->f34 = objUpdateNotifyActorLinkedAlt;
    arg0->f38 = objSetFlag4Hook;
    arg0->f3C = actorSetFlag4C;
    arg0->f40 = objNoopHookG;
    arg0->f88 = objSetFallState;
    arg0->f8C = 0;
    arg0->f90 = sub_08016E38;
    arg0->f94 = sub_08011A68;
    switch (arg0->kind) {
    case 0x20:
        anim = 0x12;
        arg0->b29_3 = 1;
        break;
    case 0x21:
        anim = 0x24;
        arg0->b29_3 = 0;
        break;
    case 0x2D:
        anim = 0x29;
        arg0->b29_3 = 0;
        break;
    default:
        anim = 0;
        obj->b29_3 = 0;
        break;
    }
    SetHandle(arg0, anim);
    h = arg0->handle;
    h->f8 = arg0->b4;
    h->f9 = 0;
    h->fB = 0;
    h->fC &= ~8;
    SetB9(arg0->handle, arg0->b5);
    arg0->handle->f10 |= 2;
    obj->f48 = 0;
    arg0->f20 = 0x08016EC1;
}
