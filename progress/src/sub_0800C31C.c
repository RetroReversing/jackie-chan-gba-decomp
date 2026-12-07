extern void sub_0800C188(void *);
extern void sub_0800C604(void *);
extern void sub_08009A10(void *);
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Sub;
typedef struct {
    char pad0[0x18];
    Sub *m18;
    char pad1C[0x4];
    void (*m20)(void *);
    void (*m24)(void *);
    s8 lo:3; s8 flag:1; s8 hi:4;
    char pad29[0x3];
    u8 m2C;
    char pad2D[0x3B];
    s32 m68;
    s32 m6C;
    s32 m70;
} R;
void sub_0800C31C(R *arg0) {
    R *b = arg0;
        Sub *s;
    s32 lit;
    if (arg0->m2C == 0) {
        sub_0800C188(arg0);
        return;
    }
    arg0->m68 = 0;
    arg0->m6C = 0;
    arg0->m70 = 0;
    if (arg0->flag < 0) {
        arg0->flag = 0;
    } else {
        arg0->flag = 1;
    }
    b->m68 = *(u16 *)0x0802266E;
    s = arg0->m18;
    lit = 0x49;
    s->m8 = lit;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
    arg0->m24 = sub_0800C604;
    arg0->m20 = sub_08009A10;
    arg0->m20(arg0);
}
