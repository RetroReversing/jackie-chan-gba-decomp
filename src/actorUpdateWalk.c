#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; u8 padD[0x16]; u8 m23; } Spr;
typedef struct Actor Actor;
struct Actor {
    u8 pad0[4];
    u8 m4;
    u8 m5;
    u8 pad6[0x12];
    Spr *m18;
    u8 pad1C[4];
    void (*m20)(Actor *);
    u8 pad24[4];
    u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 b4 : 1; u32 b5 : 1; u32 b6 : 1; u32 b7 : 1;
    u8 pad29[0x1B];
    u32 m44;
    u32 m48;
    u8 pad4C[0xC];
    u32 m58;
    u32 m5C;
    u8 pad60[8];
    u32 m68;
    u32 m6C;
    u32 m70;
    u8 pad74[0x10];
    u16 *m84;
};
typedef struct { u8 pad[0x16]; u16 m16; } Info;
typedef struct { u32 pad[3]; Info *tab[1]; } InfoBank;
extern InfoBank D_03003E30;
extern u8 gObjAnimTable[][12];
extern u32 gRelocBase;
u32 actorInTargetBox(Actor *, s32, s32);
void sub_08014B34(Actor *, void *);
void sub_080149D8(Actor *);
void sub_080132B8(Actor *);
void sub_08014AE0(Actor *);
static inline Actor *resolveLink(u16 **slot, u32 *bank) { u32 h = (u32)*slot; u32 base = *bank; if (h) { h = *(u16 *)h; if ((s32)h < 0) h = 0; h += base; } return (Actor *)h; }
static inline void set_anim(Spr *s, s32 v) {
Spr *s_c1;
Spr *s_c2;
Spr *s_c3;
s_c3 = s;
s_c2 = s_c3;
s_c1 = s_c2;
if (s_c1->m8 != v) { s_c1->m8 = v; s_c1->m9 = 0; s_c1->mB = 0; s_c1->mC &= 0xF7;  }
}
static inline void set_anim0(Spr *s, s32 v, s32 z) {
Spr *s_c1;
Spr *s_c2;
Spr *s_c3;
s_c3 = s;
s_c2 = s_c3;
s_c1 = s_c2;
if (s_c1->m8 != v) { s_c1->m8 = v; s_c1->m9 = z; s_c1->mB = z; s_c1->mC &= 0xF7;  }
}

/**
 * Per-frame update while an actor walks. It probes the path ahead with actorInTargetBox and either sets
 * the walk animation or stops the actor. The walk ends when the step count runs out, the actor
 * leaves the screen, or its velocities reach zero; then it switches to the idle animation and
 * installs sub_08014AE0. Otherwise it keeps the walk going.
 */
void actorUpdateWalk(Actor *actor) {
s32 edgeHit = 0;
Actor *self = actor;
u16 **slot = &actor->m84;
u32 flags = 0;
Actor *partner = resolveLink(slot, &gRelocBase);
int hit; u32 bank; u32 offset; u32 bottomLimit; u32 spriteHeight; s32 anim; s32 idleAnim; Spr *spr;
hit = actorInTargetBox(actor, 0x3C, 0xA);
flags = hit; if ((u16)flags & 0x20000) { hit = 0; } if (hit) { flags &= 1; if (flags) { actor->m70 = actor->m48; hit &= ~1;   } { u32 bit = 4; bit &= hit; if (bit) actor->m68 = actor->m44; }   { anim = gObjAnimTable[actor->m5][0] + 4; spr = actor->m18; if (spr->m8 != anim) { spr->m8 = anim; spr->m9 = edgeHit; spr->mB = edgeHit; spr->mC &= 0xF7;   }  } if (*slot) set_anim0(partner->m18, 1, edgeHit);   } else { actor->m68 = edgeHit; actor->m6C = edgeHit; actor->m70 = edgeHit;  sub_08014B34(actor, sub_080132B8); return;  }
bank = (u32)&D_03003E30; spr = actor->m18; offset = spr->m23 * 4; bank += 12; spriteHeight = (*(Info **)(offset + bank))->m16 << 8;
if ((u16)spriteHeight & 0x10000) { bank++; } bottomLimit = spriteHeight + 0xD000; if ((u16)bank & 0x10000) { do { spriteHeight = bank; } while (0); } if (self->m5C > bottomLimit && !self->b3) edgeHit = -1; else if (self->m5C < spriteHeight + 0x2000 && self->b3) edgeHit = -1;
if ((self->m58 & 0x404) && self->b3) self->m68 = 0; else if ((self->m58 & 0x202) && !self->b3) self->m68 = 0;
if ((self->m58 & 0x808) && self->b5) self->m70 = 0; else if ((self->m58 & 0x1010) && !self->b5) self->m70 = 0;
if (--actor->m4 == 0 || (self->m68 == 0 && self->m6C == 0 && self->m70 == 0) || edgeHit) { { idleAnim = gObjAnimTable[actor->m5][0]; do {  if (spr->m8 != idleAnim) { spr->m8 = idleAnim; spr->m9 = 0; spr->mB = 0; spr->mC &= 0xF7;  }  } while (0); }  if (self->m84) set_anim(partner->m18, 7); actor->m20 = sub_08014AE0; } else if (!(self->m58 & 1)) {   sub_080149D8(actor); }
}
