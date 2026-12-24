typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct {
    u8 pad00[0xC];
    u8 flags;
} Sprite;
typedef struct Actor {
    u8 pad00;
    u8 f1;
    u8 pad02[0x16];
    Sprite *sprite;
    u8 pad1C[4];
    void (*step)(struct Actor *);
    u8 pad24[8];
    u8 f2C;
    u8 pad2D[0x4F];
    s32 f7C;
    u8 pad80[4];
    u16 *partner;
    u8 pad88[0x74];
    s32 fFC;
} Actor;
extern u32 gRelocBase;
void objApplyHit(Actor *, u8);
void sub_0800522C(Actor *, s32, s32);
void objClearSubState(Actor *);
void objSetAnimTier(void);
void actorInitState(Actor *);
void sub_0800C524(Actor *);

void sub_0800530C(Actor *a, s32 arg1, u8 arg2) {
    Actor *other;

    if (a->partner) { u32 *bank = &gRelocBase; u32 base; other = (Actor *)a->partner; do { base = *bank; } while (0); if ((u16)(u32)other & 0x10000) other = 0; if (other) { other = (Actor *)(u32)*(u16 *)other; if ((u16)(u32)other & 0x10000) other = 0; other = (Actor *)((u32)other + base); } if ((u16)base & 0x20000) ((DeadEnd *)base)(); }
        else
            other = 0;
    objApplyHit(a, arg2);
    a->f7C = arg1;
    if (a->f2C == 0 || a->f2C == 0x21 || a->f2C == 0x42) {
        a->step = sub_0800C524;
    } else {
        void (*fn)(Actor *) = actorInitState;
        Actor *p;

        if (a->partner) { u32 *bank = &gRelocBase; u32 base; p = (Actor *)a->partner; do { base = *bank; } while (0); if ((u16)(u32)p & 0x10000) p = 0; if (p) { p = (Actor *)(u32)*(u16 *)p; if ((u16)(u32)p & 0x10000) p = 0; p = (Actor *)((u32)p + base); } if ((u16)base & 0x40000) ((DeadEnd *)base)(); }
        else
            p = 0;
        if (p && p->f1 == 4) {
            p->sprite->flags |= 0x10;
            objClearSubState(p);
        }
        do { do { do { do { a->step = fn; } while (0); } while (0); } while (0); } while (0);
        if (other && other->f1 != 4)
            sub_0800522C(a, 0, 0);
    }
    a->fFC = 0;
    objSetAnimTier();
}


