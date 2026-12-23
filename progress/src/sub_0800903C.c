typedef struct {
    u8 pad0[0x28];
    u8 m28;
    u8 m29;
    u8 pad2A[4];
    u8 m2E;
    u8 pad2F[0x29];
    s32 m58;
    s32 m5C, m60, m64;
    u32 m68, m6C, m70;
    u8 pad74[8];
    s32 m7C;
} Obj;
void sub_080001D0(Obj *);
void sub_08005EA0(Obj *, s32 *);

void sub_0800903C(Obj *o) {
    if (o->m2E)
        o->m2E--;
    if ((o->m28 << 31) != 0) {
        if ((s32)(o->m28 << 27) < 0) {
            if (o->m6C < 0x20) {
                { s32 m = -0x11; m &= o->m28; o->m28 = m; }
                o->m6C = 0x20 - o->m6C;
            } else {
                o->m6C -= 0x20;
            }
        } else {
            o->m6C += 0x20;
            if (o->m6C > 0x400)
                o->m6C = 0x400;
        }
    }
    if ((s32)(o->m28 << 28) < 0)
        o->m5C -= o->m68;
    else
        o->m5C += o->m68;
    if ((s32)(o->m28 << 27) < 0)
        o->m60 += o->m6C;
    else
        o->m60 -= o->m6C;
    if ((s32)(o->m28 << 26) < 0)
        o->m64 += o->m70;
    else
        o->m64 -= o->m70;
    if (o->m70 > 0xFF) {
        o->m58 &= ~0x10;
        o->m58 &= ~8;
    }
    if (o->m68 > 0xFF) {
        o->m58 &= ~4;
        o->m58 &= ~2;
    }
    if ((s32)(o->m28 << 30) < 0)
        sub_08005EA0(o, &o->m58);
    o->m7C = 0;
    if ((o->m29 << 31) != 0)
        sub_080001D0(o);
}
