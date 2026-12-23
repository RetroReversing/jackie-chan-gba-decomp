struct S {
    u32 pad0;
    u8 flags;
    u8 xLo;
    u16 xHi;
    u8 pad8;
    u8 yLo;
    u16 yHi;
};

void sub_08000BE4(s32 *arg0, s32 *arg1) {
struct S *p = (struct S *)0x03003E30; s32 t; s32 x; u32 b;
do {
t = p->xHi;
x = t << 8;
do {
b = p->xLo;
x |= b;
b = p->flags;
} while (0);
} while (0);
t = b << 31;
b = (u32)p;
if (t)
 *arg0 = -x;
 else
 *arg0 = x;
t = (((struct S *)b)->yHi << 8) | ((struct S *)b)->yLo;
if ((s32)(((struct S *)b)->flags << 30) < 0)
 *arg1 = -t;
 else
 *arg1 = t;
}
