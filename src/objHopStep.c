#include "common.h"

typedef struct { u8 pad0[0xC]; u8 fC; } Spr;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(void); u8 pad24[4];
    u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1; u8 b4:1; u8 b5:1; u8 b6:2;
    u8 pad29[0x1B]; s32 m44; s32 m48; u8 pad4C[0x1C]; s32 m68; s32 m6C; s32 m70;
};
extern void sub_080199B4(void);
extern void objHopWaitStep(void);
u32 objActorOutOfRange(Obj *, s32, s32);

/**
 * Per-frame step for an object that is pausing before a hop. While the pause timer at +0x44 runs, it
 * counts down and installs objEnterLandedState as the callback. When the timer ends it checks the
 * screen edges, turns and sets the hop speed toward the open side, then switches to objHopWaitStep for
 * the next phase.
 */
void objHopStep(Obj *obj) {
    Obj *objAlias = obj;
    u32 edgeFlags;

    if (obj->m44 != 0) {
        obj->m44--;
        obj->m20 = sub_080199B4;
    } else {
        edgeFlags = objActorOutOfRange(obj, 4, 4);
        if (edgeFlags != 0) {
            if (edgeFlags & 1) {
                obj->m70 = 0x200;
                obj->b5 = 1;
            } else if (edgeFlags & 2) {
                obj->m70 = 0x200;
                obj->b5 = 0;
            } else {
                obj->m70 = 0;
                if (edgeFlags & 4) {
                    obj->b3 = 1;
                    obj->m18->fC |= 1;
                    obj->m48 = 4;
                } else {
                    obj->b3 = 0;
                    obj->m18->fC &= 0xFE;
                    obj->m48 = 8;
                }
                objAlias->m68 = 0x200;
                obj->m20 = objHopWaitStep;
            }
        }
    }
}
