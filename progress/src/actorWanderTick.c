typedef struct { u8 pad[4]; u8 timer; u8 pad5[0x1B]; void (*m20)(void *); u8 pad24[4];
    u8 f28; u8 pad29[0x1B]; s32 m44; s32 m48; u8 pad4C[0xC]; s32 m58; u8 pad5C[0xC]; s32 m68; s32 m6C; s32 m70; } Obj;
void objEnterPausedState(Obj *, void (*)(void));
void actorSetupWanderDefaults(Obj *);
s32 sub_080098B0(Obj *, s32, s32);
void actorSetFacingFromTarget(Obj *);
void actorChooseNextAction(void);
void objStartWander(void *);

void sub_08015FEC(Obj *arg) {
    Obj *o = arg;
    s32 flags;
    s32 r;

    if ((arg->m58 & 0x404) && (s32)(arg->f28 << 28) < 0) {
        arg->m68 = 0;
    } else if (o->m58 & 0x202) {
        u32 v = (u32)(o->f28 << 28) >> 31;
        if (v == 0)
            o->m68 = v;
    }
    r = o->m58;
    flags = r;
    {
        u32 v;
        if ((flags & 0x808) && (s32)(o->f28 << 26) < 0) {
            v = 0;
            goto store;
        }
        if (flags & 0x1010) {
            v = (u32)(o->f28 << 26) >> 31;
            if (v == 0) {
            store:
                o->m70 = v;
            }
        }
    }
    if (--arg->timer == 0 || (o->m68 == 0 && o->m6C == 0 && o->m70 == 0)) {
        objEnterPausedState(arg, actorChooseNextAction);
    } else if (!(o->m58 & 1)) {
        actorSetupWanderDefaults(arg);
    } else {
        r = sub_080098B0(o, 0x32, 5);
        if (r) {
            if (r & 1)
                o->m70 = o->m48;
            if (r & 4)
                o->m68 = o->m44;
        } else {
            actorSetFacingFromTarget(arg);
            arg->m20 = objStartWander;
        }
    }
}
