typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; u8 padD[3]; u8 m10; } Anim;
typedef struct Actor {
    u8 pad0[0x18]; Anim *anim; u8 pad1C[4]; void *cb; u8 pad24[4]; u8 f0:3; u8 f3:1; u8 f4:4; u8 pad29[0x33]; u32 x; u8 pad60[0x24]; u16 *other;
} Actor;
extern u32 gRelocBase;
extern u16 *curActorPtr;
extern u8 D_083C5260[];
extern void wanderUpdateState(void);
static inline void setAnim(Anim *a, u8 id) { if (a->m8 != id) { a->m8 = id; a->m9 = 0; a->mB = 0; a->mC &= 0xF7; } }
static inline Actor *resolve(u16 *h, u32 b) { do { } while (0); if (h) h = (u16 *)(*(volatile u16 *)h + b); return (Actor *)h; }
void sub_08011268(Actor *self) { Actor *me = self; u16 **slot = &self->other; Actor *o; Actor *p; u16 *h, *raw; u32 base; Anim *a;
raw = *slot; h = raw;
 base = gRelocBase; if (h) h = (u16 *)(*h + base); do { do { o = (Actor *)h; } while (0); } while (0); if ((u16)(u32)h & 0x10000) h = 0; p = resolve(curActorPtr, base); 
do { do { do { do { do { do {  setAnim(self->anim, D_083C5260[raw ? 3 : 2]);  } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
do { do {  self->anim->m10 |= 8;
do { do {  if (me->other) { a = ((Actor *)h)->anim; if (a->m8 != 3) { a->m8 = 3; do { do { do { a->m9 = 0; } while (0); } while (0); } while (0); a->mB = 0; a->mC &= 0xF7; } o->anim->m10 |= 8; }
do { do { do { do { do { do {  if (me->x < p->x) do { do { do { me->f3 = 1; } while (0); } while (0); } while (0); else if (me->x > p->x) do { do { do { me->f3 = 0; } while (0); } while (0); } while (0);  } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);  } while (0); } while (0);  } while (0); } while (0);
do { do { do { do { self->cb = wanderUpdateState; } while (0); } while (0); } while (0); } while (0); }
