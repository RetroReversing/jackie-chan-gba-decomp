#include "common.h"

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
    Func f20;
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
void objTickSequence(Obj *);
void actorClearLink(Obj *);
void objFallTick(Obj *);

static inline void SetB9(Handle *h, u8 v) {
    h->f9 = v;
}

static inline void SetHandle(Obj *o, s32 id) {
    o->handle = poolAllocRecord(id, 0x03004B20);
}

/**
 * Initializes an object from its kind. Installs the standard hook callbacks, then picks an animation
 * id from the kind (0x20, 0x21 and 0x2D have their own values, anything else uses 0). It allocates the
 * object's pool handle with that animation, copies the b4/b5 fields into the handle, clears the f48
 * counter, and sets the f20 callback.
 */
void objSetupKindHooks(Obj *self) {
    Obj *obj = self;
    s16 anim;
    Handle *h;

    self->f34 = objUpdateNotifyActorLinkedAlt;
    self->f38 = objSetFlag4Hook;
    self->f3C = actorSetFlag4C;
    self->f40 = objNoopHookG;
    self->f88 = objSetFallState;
    self->f8C = 0;
    self->f90 = objTickSequence;
    self->f94 = actorClearLink;
    switch (self->kind) {
    case 0x20:
        anim = 0x12;
        self->b29_3 = 1;
        break;
    case 0x21:
        anim = 0x24;
        self->b29_3 = 0;
        break;
    case 0x2D:
        anim = 0x29;
        self->b29_3 = 0;
        break;
    default:
        anim = 0;
        obj->b29_3 = 0;
        break;
    }
    SetHandle(self, anim);
    h = self->handle;
    h->f8 = self->b4;
    h->f9 = 0;
    h->fB = 0;
    h->fC &= ~8;
    SetB9(self->handle, self->b5);
    self->handle->f10 |= 2;
    obj->f48 = 0;
    self->f20 = objFallTick;
}
