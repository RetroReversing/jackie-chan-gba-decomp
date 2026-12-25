#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct { u8 pad[8]; u8 anim; u8 frame; u8 mA; u8 timer; u8 flags; u8 padD[3]; u8 unk10; } Sprite;
typedef struct Obj Obj;
struct Obj { u8 pad[0x18]; Sprite *sprite; u8 pad1C[4]; void (*onUpdate)(Obj *); void (*nextUpdate)(Obj *);
    u8 flags; u8 pad29[3]; u8 kind; u8 pad2D[0x2B]; s32 targetFlags; u8 pad5C[0xC]; s32 m68; s32 m6C; s32 m70;
    u8 pad74[0x10]; u16 *entryRef; u8 pad88[0x50]; u8 mD8; u8 padD9[7]; s32 mE0; };
void objInitCallbackState(Obj *);
void objRunAltCallback(Obj *);
void objInitFacingTarget(Obj *);
void actorStartHoldWait(Obj *);
s32 randNext(void);
u8 randModulo(s32, s32);
void objTryAllocSlot(s32);
extern u32 gRelocBase;
extern s32 D_03005230;

static inline void set_anim(Sprite *s, u8 v) {
    s->anim = v;
    s->frame = 0;
    s->timer = 0;
    s->flags &= 0xF7;
}

/**
 * Sets up an actor's state after it spawns. Resolves its entry reference and clears the per-actor counters, then
 * picks a start path from kind and targetFlags. Kind 0 uses actorStartHoldWait as its update. Otherwise it either faces
 * the target or starts an idle animation (0x13 or 0x14, picked at random) and runs the state callback.
 */
void actorInitState(Obj *obj) {
    Obj *self = obj;
    u16 *entry;
    Sprite *sprite;

    if (self->entryRef) {
        u32 *bank = &gRelocBase;
        u32 base;
        entry = self->entryRef;
        do { base = *bank; } while (0);
        if ((u16)(u32)entry & 0x10000) entry = 0;
        if (entry) {
            entry = (u16 *)(u32)*entry;
            if ((u16)(u32)entry & 0x10000) entry = 0;
            entry = (u16 *)((u32)entry + base);
        }
        if ((u16)base & 0x20000) ((DeadEnd *)base)();
    } else
        entry = 0;
    self->mE0 = 0;
    if (entry)
        *((u8 *)self + 0xD8) |= 2;
    self->m68 = 0;
    self->m6C = 0;
    self->m70 = 0;
    obj->sprite->unk10 &= 0xFD;
    if (self->kind == 0) {
        self->onUpdate = actorStartHoldWait;
    } else if (!(self->targetFlags & 1)) {
        objInitFacingTarget(self);
    } else {
        if (randModulo(randNext(), 2) == 1) {
            objTryAllocSlot(0x22);
            set_anim(self->sprite, 0x13);
        } else {
            objTryAllocSlot(0x22);
            set_anim(self->sprite, 0x14);
        }
        if (D_03005230) {
            sprite = self->sprite;
            if (sprite->flags & 1)
                sprite->flags &= 0xFE;
            else
                sprite->flags |= 1;
            if ((s32)(self->flags << 28) < 0) {
                s32 value = -9;
                value &= self->flags;
                self->flags = value;
            } else {
                s32 value = 8;
                value |= self->flags;
                self->flags = value;
            }
        }
        obj->nextUpdate = objInitCallbackState;
        obj->onUpdate = objRunAltCallback;
        obj->onUpdate(obj);
    }
}
