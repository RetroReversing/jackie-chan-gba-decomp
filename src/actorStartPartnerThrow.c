#include "common.h"

extern void actorStartAbKeyAnim(void);

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct { u8 b0; u8 b1; } Pair;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x18];
    Spr *m18;
    u8 pad1C[4];
    void (*m20)(Obj *);
    void (*m24)(Obj *);
    u8 m28_0:3;
    s8 m28_3:1;
    u8 m28_4:4;
    u8 pad29[2];
    u8 m2B;
    u8 pad2C[0x30];
    s32 m5C;
    s32 m60;
    s32 m64;
    s32 m68;
    u8 pad6C[0x6C];
    u8 mD8_0:2;
    u8 mD8_2:1;
    u8 mD8_3:5;
    u8 padD9[7];
    s32 mE0;
    u8 padE4[0x14];
    s32 mF8;
};
extern Pair D_03005038;
extern u16 D_08022656;
extern s32 D_03000C18;
extern s32 D_03000C1C;
s32 checkCollisionAt(u32, s32, s32, s32);
void sub_080056CC(Obj *);

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

static inline void set_state(Obj *o, s32 v) { o->mE0 = v; }

void actorStartPartnerThrow(Obj *obj) {
    Obj *self = obj;
    Pair *cfg = &D_03005038;
    s32 x;

    set_state(obj, 0x16);
    obj->mF8++;
    obj->m2B = cfg->b1;
    obj->m68 = D_08022656;
    D_03000C18 = 0;
    D_03000C1C = 0;
    if ((s32)(*((u8 *)obj + 0x28) << 0x1C) < 0) {
        x = obj->m5C - 0x6E00;
    } else {
        x = obj->m5C;
        if ((u32)obj->m2B & 0x200) x += 0x5600; /* never true (m2B is a byte): moves reload's register rotation on by one */
        x += 0x6C00;
    }
    if (!checkCollisionAt(x, obj->m60, obj->m64, obj->m60 + 0x4700))
        obj->mD8_2 = 1;
    set_anim(self->m18, 0x19);
    obj->m24 = (void (*)(Obj *))((u32)actorStartAbKeyAnim);
    obj->m20 = sub_080056CC;
    obj->m20(obj);
}
