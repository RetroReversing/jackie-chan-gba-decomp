typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct { u8 pad[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *); u8 pad28[0x40];
    s32 m68; s32 m6C; s32 m70; u8 pad74[0x10]; u16 *m84; u8 pad88[0x50]; u8 mD8; u8 mD9; };
void actorLaunchLinkedPartner(Obj *, s32, s32);
void objTryAllocSlot(s32);
void setEntryStepLevel(u8);
void objRunAltCallback(Obj *);
void actorCountdownTick(Obj *);
extern u32 gRelocBase;

static inline void sprSetAnim(Spr *s, u8 anim) {
    s->m8 = anim;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

void sub_0800C488(Obj *arg) {
    Obj *o = arg;
    u16 *ent;

    if (arg->m84) {
        u32 *anchor = &gRelocBase;
        u32 base;
        ent = arg->m84;
        do { base = *anchor; } while (0);
        if ((u16)(u32)ent & 0x10000) ent = 0;
        if (ent) { ent = (u16 *)(u32)*ent; if ((u16)(u32)ent & 0x10000) ent = 0; ent = (u16 *)((u32)ent + base); } if ((u16)base & 0x20000) ((DeadEnd *)base)();
    } else
        ent = 0;
    o->m68 = 0;
    o->m6C = 0;
    o->m70 = 0;
    objTryAllocSlot(0x25);
    if (ent)
        do { do { do { do { do { actorLaunchLinkedPartner(o, 0, 0); } while (0); } while (0); } while (0); } while (0); } while (0);
    do { do { do { o->mD8 |= 1; } while (0); } while (0); } while (0);
    o->mD9--;
    setEntryStepLevel(o->mD9);
    sprSetAnim(o->m18, 0x16);
    *(u32 *)0x03000C20 = *(u16 *)0x08022678;
    do { do { arg->m24 = actorCountdownTick; } while (0); } while (0);
    arg->m20 = objRunAltCallback;
    arg->m20(arg);
}

