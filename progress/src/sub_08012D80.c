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
u32 sub_080098B0(Actor *, s32, s32);
void sub_08014B34(Actor *, void *);
void sub_080149D8(Actor *);
void sub_080132B8(Actor *);
void sub_08014AE0(Actor *);
static inline Actor *resolve(u16 **slot, u32 *bank) { u32 h = (u32)*slot; u32 base = *bank; if (h) { h = *(u16 *)h; if ((s32)h < 0) h = 0; h += base; } return (Actor *)h; }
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
void sub_08012D80(Actor *a) {
s32 done = 0;
Actor *self = a;
u16 **slot = &a->m84;
u32 t = 0;
Actor *child = resolve(slot, &gRelocBase);
int f; u32 tb; u32 n; u32 lim; u32 y; s32 v; s32 w2; Spr *s;
f = sub_080098B0(a, 0x3C, 0xA);
t = f; if ((u16)t & 0x20000) { f = 0; } if (f) { t &= 1; if (t) { a->m70 = a->m48; f &= ~1;   } { u32 u = 4; u &= f; if (u) a->m68 = a->m44; }   { v = gObjAnimTable[a->m5][0] + 4; s = a->m18; if (s->m8 != v) { s->m8 = v; s->m9 = done; s->mB = done; s->mC &= 0xF7;   }  } if (*slot) set_anim0(child->m18, 1, done);   } else { a->m68 = done; a->m6C = done; a->m70 = done;  sub_08014B34(a, sub_080132B8); return;  }
tb = (u32)&D_03003E30; s = a->m18; n = s->m23 * 4; tb += 12; y = (*(Info **)(n + tb))->m16 << 8;
if ((u16)y & 0x10000) { tb++; } lim = y + 0xD000; if ((u16)tb & 0x10000) { do { y = tb; } while (0); } if (self->m5C > lim && !self->b3) done = -1; else if (self->m5C < y + 0x2000 && self->b3) done = -1;
if ((self->m58 & 0x404) && self->b3) self->m68 = 0; else if ((self->m58 & 0x202) && !self->b3) self->m68 = 0;
if ((self->m58 & 0x808) && self->b5) self->m70 = 0; else if ((self->m58 & 0x1010) && !self->b5) self->m70 = 0;
if (--a->m4 == 0 || (self->m68 == 0 && self->m6C == 0 && self->m70 == 0) || done) { { w2 = gObjAnimTable[a->m5][0]; do {  if (s->m8 != w2) { s->m8 = w2; s->m9 = 0; s->mB = 0; s->mC &= 0xF7;  }  } while (0); }  if (self->m84) set_anim(child->m18, 7); a->m20 = sub_08014AE0; } else if (!(self->m58 & 1)) {   sub_080149D8(a); }
}

