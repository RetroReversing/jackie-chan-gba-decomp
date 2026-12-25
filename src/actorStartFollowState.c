#include "common.h"

typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x20];
    void (*m20)(void);
    void (*m24)(void);
    u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1; u8 b4:1; u8 b5:3;
    u8 pad29[0x27];
    s32 m50;
    u8 pad54[8];
    u32 m5C;
    u8 pad60[8];
    s32 m68;
    s32 m6C;
};
extern u32 gRelocBase;
extern u16 *gCurActorRef;
extern void sub_08012170(void);
extern void sub_08009A3C(void);

/**
 * Sets up an actor's follow state. Its b3 flag is set when its m5C value is below the current
 * actor's, it sets m68, m6C and flags b0, b1 and b4, installs sub_08012170 and sub_08009A3C as its
 * callbacks, and sets its timer m50 to 0xA0.
 */
void actorStartFollowState(Obj *arg0) {
    Obj *self = arg0;
    Obj *curActor;
    u32 h; u32 base; u16 **s; u32 *b;
    do { do { s = &gCurActorRef; } while (0); } while (0);
    h = (u32)s;
    b = &gRelocBase;
    h = *(u32 *)h;
    base = *b;
    if (h) { h = *(u16 *)h; if (h & 0x10000) h = 0; h += base; }
    curActor = (Obj *)h;
    h = arg0->m5C;
    if (h < curActor->m5C)
        arg0->b3 = 1;
    else
        arg0->b3 = 0;
    self->m68 = 0x80;
    self->b4 = 1;
    self->m6C = 0x300;
    self->b0 = 1;
    self->b1 = 1;
    arg0->m24 = sub_08012170;
    arg0->m20 = sub_08009A3C;
    arg0->m50 = 0xA0;
}
