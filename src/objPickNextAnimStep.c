#include "common.h"

typedef struct M18 { u8 pad0[0xC]; u8 flags; } M18;
typedef struct Obj { u8 pad0[0x18]; M18 *m18; u8 pad1[4]; void *m20; u8 pad2[0x38]; u32 m5C; u8 pad3[0x122 - 0x60]; u16 m122; } Obj;
extern u16 *gCurActorRef;
extern u32 gRelocBase;
extern void objCheckAgainstLinked(void);
extern void objEnterAnimStep6(void);
extern void objEnterAnimStep9(void);
s32 actorCompareTarget(void *, void *, s32, s32, s32, u32);

/**
 * Chooses the next animation step for an object by comparing its timer with the current actor's timer
 * and flags. The result is stored in the object's step callback, which runs on the following frames.
 * Called when an actor enters a wait state.
 */
void objPickNextAnimStep(Obj *obj) {
    u16 **targetSlot;
    u32 *relocPtr;
    u32 base;
    Obj *target;
    u32 targetFlag;

    targetSlot = &gCurActorRef;
    relocPtr = &gRelocBase;
    target = (Obj *)*targetSlot;
    __repair_rows: { base = *relocPtr; }
if (0) goto __repair_rows;
    if (target != 0) {
        target = (Obj *)(u32)*(u16 *)target;
        if ((u16)(u32)target & 0x10000) base = 0;
        target = (Obj *)((u32)target + base);
    }
    do { if (obj->m122 == 0) {
        if (obj->m5C < target->m5C && (obj->m18->flags & 1)) {
            obj->m20 = objEnterAnimStep9;
        } else if (obj->m5C > target->m5C && !(obj->m18->flags & 1)) {
            obj->m20 = objEnterAnimStep9;
        } else {
            targetFlag = (u32)(*((u8 *)target + 0xD8) << 31) >> 31;
            if (targetFlag == 0) {
                if ((actorCompareTarget(obj, target, 0x3C, 0x10, 0x82, targetFlag) << 24) == 0) {
                    obj->m20 = objCheckAgainstLinked;
                } else {
                    obj->m20 = objEnterAnimStep6;
                }
            }
        }
    } } while (0);
}
