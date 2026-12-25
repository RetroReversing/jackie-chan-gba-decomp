#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x20]; void (*m20)(void); u8 pad24[0x34]; s32 m58; u8 pad5C[0xC]; u32 m68; u8 pad6C[4]; u32 m70; u8 pad74[8]; void *m7C; u8 pad80[4]; u16 *m84; };
extern u32 gRelocBase;
extern u16 gKeysHeld;
extern const u16 kActorTimerStep;
void actorEnterLinkedState(void);
void objInitCallbackState(void *obj);
void actorHandOffPair(void *actor, void *partner);

/**
 * Per-frame actor tick. Counts down two timers by kActorTimerStep, clamping at zero, and sets the
 * update callback unless the actor's flag bit 0 is set. If the L button is held the actor either
 * stays on its callback or, with L+R held and a partner set, hands off to that partner. Otherwise
 * it re-enters the callback state.
 */
void actorTickTimersAndInput(Obj *actor) {
    Obj *a = actor;
    void *partner;

    if (actor->m84) {
u32 *relocPtr = &gRelocBase; u32 relocBase; partner = (u16 *)actor->m84; relocBase = *relocPtr; if ((u16)(u32)partner & 0x10000) partner = 0; if (partner) { do { partner = (void *)(u32)*(u16 *)partner; } while (0); if ((u16)(u32)partner & 0x20000) partner = 0; partner = (void *)((u32)partner + relocBase); } if ((u16)relocBase & 0x20000) ((DeadEnd *)relocBase)();    } else {
        partner = 0;
    }
do { do { if (!(actor->m58 & 1)) do { do { a->m20 = actorEnterLinkedState; } while (0); } while (0); } while (0); } while (0);if (a->m68 > kActorTimerStep) { do { a->m68 -= kActorTimerStep; } while (0); } else a->m68 = 0;do { do { do { if (a->m70 > kActorTimerStep) { do { a->m70 -= kActorTimerStep; } while (0); } else a->m70 = 0; } while (0); } while (0); } while (0);
 if (!(gKeysHeld & 0x200)) { objInitCallbackState(a); return; }
 do { if ((gKeysHeld & 0x300) == 0x300 && actor->m7C && !partner) { do { do { do { do { do { do { do { actorHandOffPair(actor, actor->m7C); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } } while (0);
}
