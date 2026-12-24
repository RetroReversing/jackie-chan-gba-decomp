typedef struct { u8 pad[0xC]; u8 flags; } M18;
typedef struct { u8 p0[0x18]; M18 *m18; u8 p1[0x40]; u32 m5C; } Obj;
extern u16 *curActorPtr;
extern u32 gRelocBase;
static inline Obj *res(u16 **slot, u32 *anchor) { u32 h; u32 base; h = (u32)*slot; do { base = *anchor; } while (0); if (h) { h = *(u16 *)h; if (h & 0x10000) h = 0; h += base; } return (Obj *)h; }
int sub_08009AA0(Obj *p) { Obj *o = 0; o = (Obj *)res(&curActorPtr, &gRelocBase); if (p->m5C >= ((volatile Obj *)o)->m5C) goto a; { M18 *s = p->m18; int m = 1; return m & ~s->flags; } a: { M18 *s = p->m18; int m = 1; return m & s->flags; } }
