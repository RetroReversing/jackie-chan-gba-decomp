#include "common.h"

typedef struct { u8 pad0[0xC]; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x18]; Spr *m18; u8 pad1C[0xC];
    u8 f0:1; u8 f1:2; u8 f3:1; u8 f4:1; u8 f5:1;
    u8 pad29[0x1B]; s32 m44; s32 m48; u8 pad4C[0xC]; u32 m58; u8 pad5C[0xC]; s32 m68; s32 m6C; s32 m70;
};
u32 randNext(void);
u32 randModulo(u32, u32);
u32 objActorOutOfRange(Obj *, u32, u32);
void actorStartGoal(Obj *, u32, u32);
void actorSetPendingCallback(Obj *, void (*)(Obj *));
void objEnterPausedState(Obj *, void (*)(Obj *));
void actorSetupWanderDefaults(Obj *);
void actorChooseNextAction(Obj *);

static inline u32 RandN(u32 n) { return randModulo(randNext(), n); }

/**
 * Chooses the object's next wander action: a short walk, a turn or a pause, using random rolls and the
 * object's active-state bits. It sets the walk target and speed, or falls back to a random point on
 * screen when no action applies, and re-runs itself as the next step.
 */
void objUpdateWander(Obj *o) {
    Obj *a = o;
    u32 actionFlags;

    if (!(o->m58 & 1)) {
        actorSetupWanderDefaults(o);
        return;
    }
    actionFlags = objActorOutOfRange(o, 0x5A, 0x10);
    if (actionFlags)
        actionFlags |= 0x80;
    else
        actionFlags = objActorOutOfRange(o, 0x2D, 3);
    if (actionFlags) {
        if ((actionFlags & 1) && !(a->m58 & 0x808)) {
            a->m70 = a->m48;
            a->f5 = 1;
        } else if ((actionFlags & 2) && !(a->m58 & 0x1010)) {
            a->m70 = a->m48;
            a->f5 = 0;
        } else {
            a->m70 = 0;
        }
        if ((actionFlags & 4) && !(a->m58 & 0x404)) {
            a->m68 = (actionFlags & 0x80) ? RandN(0xFF) + 0x200 : a->m44;
            a->f3 = 1;
            o->m18->mC |= 1;
        } else if ((actionFlags & 8) && !(a->m58 & 0x202)) {
            a->m68 = (actionFlags & 0x80) ? RandN(0xFF) + 0x200 : a->m44;
            a->f3 = 0;
            o->m18->mC &= 0xFE;
        } else {
            a->m68 = 0;
        }
        if (a->m68 != 0 || a->m6C != 0 || a->m70 != 0) {
            actorSetPendingCallback(o, objUpdateWander);
        } else {
            u32 x = RandN(0xE0) + 0xD0;
            u32 y = RandN(0xAF) + 0x50;
            actorStartGoal(o, x, y);
        }
    } else {
        objEnterPausedState(o, actorChooseNextAction);
    }
}
