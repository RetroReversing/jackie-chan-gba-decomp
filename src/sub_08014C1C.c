#include "common.h"

typedef struct {
    u8 base;
    u8 pad1[11];
} Entry;

typedef struct {
    u8 frame;
    u8 timer;
    u8 padA;
    u8 step;
    u8 lo : 3;
    u8 done : 1;
    u8 hi : 4;
} AnimTail;

typedef struct {
    u8 pad0[8];
    u8 id;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 lo : 3;
    u8 done : 1;
    u8 hi : 4;
} Anim;

typedef struct {
    u8 pad0[5];
    u8 kind;
    u8 pad6[0x12];
    Anim *anim;
    u8 pad1C[4];
    void *draw;
    void *update;
} Obj;

extern Entry D_030053C0[];
extern void sub_08013920(void);
extern void sub_0801687C(void);

static inline void SetAnim(Obj *obj, u8 id) {
    Anim *anim = obj->anim;
    anim->id = id;
    anim->frame = 0;
    anim->timer = 0;
    ((u8 *)anim)[0xC] &= 0xF7;
}
void sub_08014C1C(Obj *obj) {
    SetAnim(obj, D_030053C0[obj->kind].base + 7);
    obj->update = sub_08013920;
    obj->draw = sub_0801687C;
}
