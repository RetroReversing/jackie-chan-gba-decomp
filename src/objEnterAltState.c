#include "common.h"

extern u8 D_0802266E[];

extern void objInitFacingTarget(void *);
extern void objBeginAltState(void *);
extern void objRunAltCallback(void *);
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Sub;
typedef struct {
    char pad0[0x18];
    Sub *m18;
    char pad1C[0x4];
    void (*m20)(void *);
    void (*m24)(void *);
    s8 lo:3; s8 flag:1; s8 hi:4;
    char pad29[0x3];
    u8 m2C;
    char pad2D[0x3B];
    s32 m68;
    s32 m6C;
    s32 m70;
} R;
/**
 * Switches an object into its alternate state when its state flag is set, otherwise it hands off to
 * objInitFacingTarget. It clears the motion values, sets the facing bit, loads the sprite animation
 * and installs the update and draw callbacks.
 */
void objEnterAltState(R *obj) {
    R *b = obj;
        Sub *s;
    s32 animId;
    if (obj->m2C == 0) {
        objInitFacingTarget(obj);
        return;
    }
    obj->m68 = 0;
    obj->m6C = 0;
    obj->m70 = 0;
    if (obj->flag < 0) {
        obj->flag = 0;
    } else {
        obj->flag = 1;
    }
    b->m68 = *(u16 *)((u32)D_0802266E);
    s = obj->m18;
    animId = 0x49;
    s->m8 = animId;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
    obj->m24 = objBeginAltState;
    obj->m20 = objRunAltCallback;
    obj->m20(obj);
}
