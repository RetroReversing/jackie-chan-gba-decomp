typedef struct { char pad0[0xC]; u8 raw; } Src;
typedef struct { char pad0[0x18]; Src *src; char pad1C[4]; void *m20; char pad24[4]; u8 lo:3; u8 b3:1; char pad29[0x13]; void *m3C; } Obj;
extern void sub_08019AFC(void);
extern void objHeldStateTick(void);
void sub_08019938(Obj *p) {
    int t = p->src->raw & 1; s32 v = 0; if (t) v = -1; p->b3 = v;
    p->m3C = sub_08019AFC;
    p->m20 = objHeldStateTick;
}
