typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 x; u8 flags; } Spr;
typedef struct Actor {
    u8 pad0[4];
    u8 m4;
    u8 m5;
    u8 pad6[0x12];
    Spr *spr;
    u8 pad1C[4];
    void *step;
    void *m24;
    u8 f0 : 1; u8 f1 : 4; u8 f5 : 1; u8 f6 : 1; u8 f7 : 1;
    u8 pad29[0x1B];
    s32 m44;
    s32 m48;
    u8 pad4C[4];
    s32 m50;
    u8 pad54[4];
    s32 m58;
    u8 pad5C[0xC];
    s32 m68;
    s32 m6C;
    s32 m70;
    u8 pad74[0x10];
    u16 *child;
    u8 pad88[0x58];
    s32 mE0;
} Actor;
typedef struct { u8 anim; u8 pad[11]; } AnimRow;

extern u32 gRelocBase;
extern u16 *curActorPtr;
extern AnimRow gObjAnimTable[];
s32 spriteOffscreenX(Actor *);
s32 randNext(void);
u32 randModulo(s32, s32);
u32 motionPositionOutOfRange(Actor *);
s32 sub_08014298(Actor *, void *);
s32 sub_08014354(Actor *, void *);
extern u8 sub_08013A0C[];
extern u8 actorTickStepTimer[];
extern u8 objStartTimedAnim[];
extern u8 sub_08012B5C[];
extern u8 sub_08013C48[];
extern u8 objPickIdleAction[];

static inline void setAnim(Actor *o, s32 anim) {
    Spr *s = o->spr;
    if (s->anim != anim) {
        s->anim = anim;
        s->frame = 0;
        s->x = 0;
        s->flags &= ~8;
    }
}

void actorTargetUpdate(Actor *self) {
    Actor *a = self;
    Actor *child;
    Actor *target;
    u32 base;
    u32 flags;

    target = (Actor *)&a->child;
    base = gRelocBase;
    child = *(Actor **)target;
    if (child) {
        child = (Actor *)(u32)*(u16 *)child;
        if ((u32)child & 0x10000)
            child = 0;
        child = (Actor *)((u32)child + base);
    }
    target = (Actor *)curActorPtr;
    if (target) {
        target = (Actor *)(u32)*(u16 *)target;
        if ((u32)target & 0x10000)
            target = 0;
        target = (Actor *)((u32)target + base);
    }
    if (!(self->m58 & 1)) {
        self->m68 = 0;
        self->m6C = 0;
        self->m70 = 0;
        self->f7 = 0;
        self->f0 = 1;
        self->m24 = sub_08013A0C;
        self->step = actorTickStepTimer;
        self->m50 = 0xA0;
        return;
    }
    if (target->mE0 && spriteOffscreenX(self) && randModulo(randNext(), 0xFF) <= 0x31) {
        self->step = objStartTimedAnim;
        return;
    }
    flags = motionPositionOutOfRange(a) & self->m4;
    if (flags) {
        if ((flags & 1) && !(a->m58 & 0x808)) {
            a->m70 = a->m48;
            self->m4 &= ~2;
            a->f5 = 1;
        } else if ((flags & 2) && !(a->m58 & 0x1010)) {
            a->m70 = a->m48;
            self->m4 &= ~1;
            a->f5 = 0;
        } else {
            a->m70 = 0;
            if ((flags & 4) && !(a->m58 & 0x404)) {
                a->m68 = 0;
                a->m6C = 0;
                a->m70 = 0;
                if (sub_08014298(self, sub_08012B5C))
                    return;
                a->m68 = a->m44;
            } else if ((flags & 8) && !(a->m58 & 0x202)) {
                a->m68 = 0;
                a->m6C = 0;
                a->m70 = 0;
                if (sub_08014354(self, sub_08012B5C))
                    return;
                a->m68 = a->m44;
            } else {
                a->m68 = 0;
            }
        }
        if (a->m68 || a->m6C || a->m70) {
            setAnim(self, gObjAnimTable[self->m5].anim + 4);
            if (a->child)
                setAnim(child, 1);
        } else {
            setAnim(self, gObjAnimTable[self->m5].anim);
            if (a->child)
                setAnim(child, 7);
            self->step = sub_08013C48;
        }
    } else {
        setAnim(self, gObjAnimTable[self->m5].anim);
        if (a->child)
            setAnim(child, 7);
        self->step = objPickIdleAction;
    }
}
