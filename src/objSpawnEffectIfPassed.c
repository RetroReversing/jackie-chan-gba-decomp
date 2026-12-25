#include "common.h"

typedef struct { u8 pad[0x5C]; u32 a:8; u32 x:24; } Obj;
extern u32 gCurActorRef;
extern u32 gRelocBase;
s32 objActorOutOfRange(void *, s32, s32);
void objSpawnEffectOnce(void *);
static inline u32 res(u32 *slot, u32 *anchor) { u32 p; u32 base; p = *slot; base = *anchor; if (p) { p = *(u16 *)p; if (p & 0x10000) p = 0; p += base; } return p; }
/**
 * Spawns a one-time effect on an object when the current actor (from gCurActorRef) is to its left and
 * the object is in range of the actor check.
 */
void objSpawnEffectIfPassed(Obj *obj) {
    u32 p = res((u32 *)&gCurActorRef, (u32 *)&gRelocBase);
    do { do { do { do { if (objActorOutOfRange(obj, 0x60, 8) == 0 && ((Obj *)p)->x < (u32)obj->x) objSpawnEffectOnce(obj); } while (0); } while (0); } while (0); } while (0);
}
