typedef struct { u8 pad0[0xC]; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x18]; Spr *m18; u8 pad1C[0xC];
    u8 f0:1; u8 f1:2; u8 f3:1; u8 f4:1; u8 f5:1;
    u8 pad29[0x1B]; s32 m44; s32 m48; u8 pad4C[0xC]; u32 m58; u8 pad5C[0xC]; s32 m68; s32 m6C; s32 m70;
};
u32 sub_08003964(void);
u32 sub_0800397C(u32, u32);
u32 sub_08009834(Obj *, u32, u32);
void sub_08015F64(Obj *, u32, u32);
void sub_08016408(Obj *, void (*)(Obj *));
void sub_08016444(Obj *, void (*)(Obj *));
void sub_080164BC(Obj *);
void sub_080160E8(Obj *);

static inline u32 RandN(u32 n) { return sub_0800397C(sub_08003964(), n); }

void sub_08015DD4(Obj *o) {
    Obj *a = o;
    u32 k;

    if (!(o->m58 & 1)) {
        sub_080164BC(o);
        return;
    }
    k = sub_08009834(o, 0x5A, 0x10);
    if (k)
        k |= 0x80;
    else
        k = sub_08009834(o, 0x2D, 3);
    if (k) {
        if ((k & 1) && !(a->m58 & 0x808)) {
            a->m70 = a->m48;
            a->f5 = 1;
        } else if ((k & 2) && !(a->m58 & 0x1010)) {
            a->m70 = a->m48;
            a->f5 = 0;
        } else {
            a->m70 = 0;
        }
        if ((k & 4) && !(a->m58 & 0x404)) {
            a->m68 = (k & 0x80) ? RandN(0xFF) + 0x200 : a->m44;
            a->f3 = 1;
            o->m18->mC |= 1;
        } else if ((k & 8) && !(a->m58 & 0x202)) {
            a->m68 = (k & 0x80) ? RandN(0xFF) + 0x200 : a->m44;
            a->f3 = 0;
            o->m18->mC &= 0xFE;
        } else {
            a->m68 = 0;
        }
        if (a->m68 != 0 || a->m6C != 0 || a->m70 != 0) {
            sub_08016408(o, sub_08015DD4);
        } else {
            u32 x = RandN(0xE0) + 0xD0;
            u32 y = RandN(0xAF) + 0x50;
            sub_08015F64(o, x, y);
        }
    } else {
        sub_08016444(o, sub_080160E8);
    }
}
