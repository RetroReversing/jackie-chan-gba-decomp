typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; u8 padD[3]; u8 m10; } Spr;
typedef struct { u8 pad0[4]; u8 m4; u8 pad5[0x13]; Spr *m18; u8 pad1C[0x64]; u32 m80; } Child;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *);
    u8 b0:1; u8 b1:6; u8 b7:1;
    u8 f0:1; u8 f1:1; u8 f2:1; u8 f3:1;
    u8 pad2A[2]; u8 m2C; u8 pad2D[0x3B]; s32 m68; s32 m6C; s32 m70; u8 pad74[0x10]; u16 *m84;
};
u32 randNext(void);
u32 randModulo(u32, u32);
void objRunAltCallback(Obj *);
void chooseWanderTarget(Obj *);
void actorInitMotion(Obj *);
void objTryAllocSlot(u32);
extern u32 gRelocBase;
extern u8 gLinkedStateCountdown;

static inline u32 RandN(u32 n) { return randModulo(randNext(), n); }

static inline void start_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

static inline void set_anim(Spr *s, u8 v) {
    if (s->m8 != v) {
        start_anim(s, v);
    }
}

static inline u32 resolve2(u16 **p) {
    u32 *an = &gRelocBase; u32 h = (u32)*p; u32 b = *an;
    if (h) { h = *(u16 *)h; if (h & 0x10000) b = 0; h += b; }
    do { } while (0);
    return h;
}
void sub_080106C4(Obj *o) {
    Obj *a = o;
    u16 **slot = &a->m84;
    u32 done;
    u32 h = (u32)resolve2(slot);
    Child *c;
    do { } while (0);
    c = (Child *)h;

    done = o->f2;
    if (!done) {
        o->f0 = 0;
        o->b7 = 1;
        o->b0 = 0;
        o->m68 = 0;
        o->m6C = 0;
        o->m70 = 0;
        if (*slot != 0) {
            set_anim(c->m18, 6);
            c->m4 |= 2;
            c->m80 = 0;
            *slot = 0;
            o->f3 = 1;
        }
        if (a->m2C == 0) {
            objTryAllocSlot(0x15);
            o->m18->m10 &= 0xF7;
            actorInitMotion(o);
        } else if (!(a->m2C & 7)) {
            a->m2C &= 0xF8;
            objTryAllocSlot(0x1D);
            if (gLinkedStateCountdown != 0)
                gLinkedStateCountdown--;
            actorInitMotion(o);
        } else {
            if ((s32)RandN(0xFF) <= 0x7E) {
                objTryAllocSlot(0x1C);
                start_anim(o->m18, 8);
            } else {
                objTryAllocSlot(0x1B);
                start_anim(o->m18, 7);
            }
            o->m24 = chooseWanderTarget;
            o->m20 = objRunAltCallback;
            o->m20(o);
        }
    }
}
