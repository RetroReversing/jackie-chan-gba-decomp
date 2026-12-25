#include "common.h"

extern void actorPartnerInputTick(void);
extern u8 D_0802265A[];

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct { u8 pad0[8]; s8 m8; s8 m9; u8 padA; s8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(void); u8 pad24[4]; u8 m28_0:1; u8 m28_1:3; u8 m28_4:1; u8 m28_5:3; u8 pad29[0x43]; s32 m6C; u8 pad70[0x14]; u16 *m84; u8 pad88[0x58]; s32 mE0; };
extern u32 gRelocBase;
void objTryAllocSlot(s32);

static inline void set(Spr *s, s32 n) { s->m8 = n; s->m9 = 0; s->mB = 0; s->mC &= 0xF7; }

/**
 * Starts a linked pair of actors. It finds the partner actor from the handle in the actor's m84 field,
 * puts this actor and its partner into their linked states (0xB and 6), sets the frame timer from a
 * constant, and installs the next per-frame callback. Called from actorUpdateInputState.
 */
void actorBeginPartnerLink(Obj *self) {
    Obj *partner;
    Spr *s;

if (self->m84) { u32 relocBase; u32 *relocBasePtr = &gRelocBase; partner = (Obj *)self->m84; do { relocBase = *relocBasePtr; } while (0); if ((u16)(u32)partner & 0x10000) partner = 0; if (partner) { partner = (Obj *)(u32)*(u16 *)partner; if ((u16)(u32)partner & 0x10000) partner = 0; partner = (Obj *)((u32)partner + relocBase); } if ((u16)relocBase & 0x20000) ((DeadEnd *)relocBase)(); } else partner = 0;
    set(self->m18, 0xB);
    if (partner) set(partner->m18, 6);
    self->m6C = *(u16 *)((u32)D_0802265A);
    self->m28_4 = 1;
    self->m28_0 = 0;
    self->mE0 = 0;
    objTryAllocSlot(0x2B);
    self->m20 = (void (*)(void))((u32)actorPartnerInputTick);
}
