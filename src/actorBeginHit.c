#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
} Spr;

typedef struct {
    u8 pad0[0x18];
    Spr *spr;
    u8 pad1C[4];
    void (*callback)(void);
} Task;

extern u8 D_083C5290[];
extern u32 gRelocBase;
extern u8 idleRateShift;
extern u16 *gCurActorRef;
u8 objApplyHit(u16 *, u8);
void objAttachChildIfFlag8(void);

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; if ((u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

static inline void SetAnim(Spr *spr, s32 n) {
 spr->m8 = n;
 spr->m9 = 0;
 spr->mB = 0;
 spr->mC &= 0xF7;
}
/**
 * Starts the hit reaction for the current actor. It switches the task's sprite to animation 5, applies
 * a hit with the strength picked from D_083C5290 by idleRateShift, and sets the task's callback to
 * objAttachChildIfFlag8. It is called from objBeginHitIfFlag8.
 */
void actorBeginHit(Task *task) {
    u16 *curActor = (u16 *)task;
    curActor = resolve_entry(&gCurActorRef, &gRelocBase);
    SetAnim(task->spr, 5);
    objApplyHit(curActor, D_083C5290[idleRateShift]);
    task->callback = objAttachChildIfFlag8;
}
