typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct { u8 pad[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; u8 padD[3]; u8 m10; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *);
    u8 m28; u8 pad29[3]; u8 m2C; u8 pad2D[0x2B]; s32 m58; u8 pad5C[0xC]; s32 m68; s32 m6C; s32 m70;
    u8 pad74[0x10]; u16 *m84; u8 pad88[0x50]; u8 mD8; u8 padD9[7]; s32 mE0; };
void objInitCallbackState(Obj *);
void objRunAltCallback(Obj *);
void objInitFacingTarget(Obj *);
void sub_0800C488(Obj *);
s32 randNext(void);
u8 randModulo(s32, s32);
void objTryAllocSlot(s32);
extern u32 gRelocBase;
extern s32 D_03005230;

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

void sub_0800C218(Obj *arg) {
    Obj *o = arg;
    u16 *e;
    Spr *s;

    if (o->m84) {
        u32 *bank = &gRelocBase;
        u32 base;
        e = o->m84;
        do { base = *bank; } while (0);
        if ((u16)(u32)e & 0x10000) e = 0;
        if (e) {
            e = (u16 *)(u32)*e;
            if ((u16)(u32)e & 0x10000) e = 0;
            e = (u16 *)((u32)e + base);
        }
        if ((u16)base & 0x20000) ((DeadEnd *)base)();
    } else
        e = 0;
    o->mE0 = 0;
    if (e)
        *((u8 *)o + 0xD8) |= 2;
    o->m68 = 0;
    o->m6C = 0;
    o->m70 = 0;
    arg->m18->m10 &= 0xFD;
    if (o->m2C == 0) {
        o->m20 = sub_0800C488;
    } else if (!(o->m58 & 1)) {
        objInitFacingTarget(o);
    } else {
        if (randModulo(randNext(), 2) == 1) {
            objTryAllocSlot(0x22);
            set_anim(o->m18, 0x13);
        } else {
            objTryAllocSlot(0x22);
            set_anim(o->m18, 0x14);
        }
        if (D_03005230) {
            s = o->m18;
            if (s->mC & 1)
                s->mC &= 0xFE;
            else
                s->mC |= 1;
            if ((s32)(o->m28 << 28) < 0) {
                s32 m = -9;
                m &= o->m28;
                o->m28 = m;
            } else {
                s32 m = 8;
                m |= o->m28;
                o->m28 = m;
            }
        }
        arg->m24 = objInitCallbackState;
        arg->m20 = objRunAltCallback;
        arg->m20(arg);
    }
}

