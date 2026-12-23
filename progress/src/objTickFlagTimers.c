typedef struct { u8 a : 1; u8 b : 1; u8 timer : 6; } __attribute__((packed)) Flag;
typedef struct { u8 pad0[0xEC]; Flag f[10]; } Obj;
extern u16 D_03004FD0;
extern u16 D_03004FD4;

void objTickFlagTimers(Obj *arg0) {
    u32 i;
    Flag *f;
    u32 bit;
    s32 t;

    for (i = 0; i <= 9; i++) {
        f = &arg0->f[i];
        bit = 1 << i;
        if (D_03004FD0 & bit) {
            f->b = 1;
            f->timer = 12;
        }
        if ((s32)(*(u8 *)f << 30) < 0 && !(bit & D_03004FD4)) {
            f->a = 1;
            do { f->b = 0; } while (0);
        }
        t = f->timer;
        if (t > 0) {
            f->timer = t - 1;
            t = f->timer;
            if (t == 0) {
                f->a = 0;
                f->b = 0;
            }
        }
    }
}
