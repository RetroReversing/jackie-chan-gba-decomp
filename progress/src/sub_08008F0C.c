typedef struct { u8 pad0; u8 state; u8 pad2[0x2A]; u8 vol; u8 pad2D[0xAB]; u8 lo; u8 hi; } Obj;
void sub_08003150(u8);
extern s32 D_03004FC8;
static inline u8 mn(u8 a, u8 b) { u8 r = a; if (a > b) r = b; return r; }
void sub_08008F0C(Obj *self, u8 arg1) { u8 st;
 if (D_03004FC8) { self->vol = 0; return; }
 if (self->state == 7) { Obj *o; u8 *q; u8 step;  u32 c; s32 l; o = self;
 step = (arg1 > self->vol ? self->vol : arg1); do { do { do { do { do { do { do { do { st = step; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
 do { do { do { do { do { do { q = &self->hi; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); if (self->vol > *q) { c = self->vol; if ((s32)c - arg1 < *q) { st = c - *q; goto out; } }
 q = &o->lo; if (self->vol > *q) { c = self->vol; if ((s32)c - arg1 < *q) { st = c - *q; } } out:
 if ((u16)st & 0x40000) st += step; self->vol = self->vol - st; sub_08003150(self->vol); } else { st = self->vol & 7; if (st == 0) { st = 8; if (self->vol <= 7) st = 0; } if (arg1 > st) arg1 = st; do { do { do { do { do { do { do { do { self->vol -= arg1; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); }
}
