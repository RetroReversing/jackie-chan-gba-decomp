struct Obj;
typedef void (*ObjFunc)(struct Obj *);

struct Sprite {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
};

struct Flags {
    u8 b0:1;
    u8 pad1:3;
    u8 b4:1;
    u8 pad5:2;
    u8 b7:1;
};

struct Obj {
    u8 pad0[0x18];
    struct Sprite *sprite;
    u8 pad1C[4];
    ObjFunc m20;
    ObjFunc m24;
    struct Flags flags;
    u8 pad29[0x3C];
    s32 m68;
    s32 m6C;
};

void objRunAltCallback(struct Obj *);
void sub_0801187C(struct Obj *);

static inline void SetAnim(struct Sprite *sprite, u8 id)
{
    sprite->m8 = id;
    sprite->m9 = 0;
    sprite->mB = 0;
    sprite->mC &= 0xF7;
}

void sub_08011830(struct Obj *obj)
{
    struct Sprite *sprite = obj->sprite;

    SetAnim(sprite, 5);
    obj->flags.b7 = 0;
    obj->flags.b0 = 1;
    obj->flags.b4 = 1;
    obj->m68 = 0x200;
    obj->m6C = 0x280;
    obj->m24 = sub_0801187C;
    obj->m20 = objRunAltCallback;
    obj->m20(obj);
}
