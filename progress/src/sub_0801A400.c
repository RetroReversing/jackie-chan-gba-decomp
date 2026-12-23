typedef struct Sub18 { u8 pad0[0xC]; u8 unkC; } Sub18;
typedef struct Actor {
    u8 pad0[0x18];
    Sub18 *unk18;
    u8 pad1C[4];
    void (*state)(struct Actor *);
    u8 pad24[4];
    u8 bit0:1; u8 bit1:1; u8 bit2:1; u8 bit3:1; u8 bit4:1; u8 bit5:1; u8 bit6:1; u8 bit7:1;
    u8 pad29[0x1B];
    s32 unk44;
    u8 pad48[0x10];
    u32 unk58;
    u32 unk5C;
    u8 pad60[8];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    u8 pad74[0x6C];
    s32 unkE0;
} Actor;

extern u16 *curActorPtr;
extern u32 gRelocBase;
s32 randNext(void);
s32 randModulo(s32, s32);
u8 actorCompareTarget(Actor *, Actor *, s32, s32, s32, s32);
void actorBeginHoldState(Actor *);
void objEnterAnimStep14(Actor *);
void objBeginRandomPick(Actor *);
void actorStartStateSeven(Actor *);

void sub_0801A400(Actor *a) {
    u16 **slot = &curActorPtr;
    u32 *anchor = &gRelocBase;
    Actor *t = (Actor *)*slot;
    u32 base;
    u8 r;

    do { base = *anchor; } while (0);
    if (t != NULL) {
        t = (Actor *)(u32)*(u16 *)t;
        if ((u32)t & 0x10000)
            t = 0;
        t = (Actor *)((u32)t + base);
    }

    a->unk68 = 0;
    a->unk70 = 0;
    if (a->unk5C < t->unk5C && (a->unk18->unkC & 1)) {
        a->state = objEnterAnimStep14;
        return;
    }
    if (*(volatile u32 *)&a->unk5C > t->unk5C && !(a->unk18->unkC & 1)) {
        a->state = objEnterAnimStep14;
        return;
    }
    if (t->unkE0 != 0) {
        if (randModulo(randNext(), 4) == 0 && !actorCompareTarget(a, t, 0x46, 5, 0, 0)) {
            a->state = actorStartStateSeven;
            return;
        }
    }
    if (a->unk44 != 0 && !actorCompareTarget(a, t, 2, 4, 0x3C, 0)) {
        a->state = actorBeginHoldState;
        return;
    }
    r = actorCompareTarget(a, t, 0x1E, 4, 0, 0);
    if (r == 0) {
        a->state = objBeginRandomPick;
        return;
    }
    if (r & 1) {
        a->bit3 = 1;
        a->unk68 = 0x80;
    } else if (r & 2) {
        a->bit3 = 0;
        a->unk68 = 0x80;
    }
    if (r & 8) {
        if (!(a->unk58 & 0x1000)) {
            a->bit5 = 0;
            a->unk70 = 0x80;
        }
    } else if (r & 4) {
        if (!(a->unk58 & 0x800)) {
            a->bit5 = 1;
            a->unk70 = 0x80;
        }
    }
}
