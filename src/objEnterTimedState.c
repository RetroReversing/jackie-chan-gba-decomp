#include "common.h"

extern u8 D_08022680[];
extern u8 D_08022682[];

typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
} Sub;

typedef struct {
    u8 b0 : 1;
    u8 b1 : 2;
    u8 b3 : 1;
    u8 b4 : 1;
} Flags;

typedef struct {
    u8 pad0[0x18];
    Sub *m18;
    u8 pad1C[4];
    void (*m20)(void);
    u8 pad24[4];
    Flags f;
    u8 pad2C[0x3C];
    s32 m68;
    s32 m6C;
    u8 pad70[0x70];
    s32 mE0;
} Obj;

void objSetTimedStateCallbacks(void);

/**
 * Puts an object into a timed state. It clears its +0xE0 counter, sets flag bit 0, resets the
 * sub-struct animation fields to state 0x3C, and loads the initial values for +0x68 and +0x6C from ROM
 * at ((u32)D_08022680) and ((u32)D_08022682). It toggles flag bit 3, sets flag bit 4, and installs objSetTimedStateCallbacks as
 * the callback.
 */
void objEnterTimedState(Obj *arg0) {
    Obj *obj = arg0;
    Sub *s;

    arg0->mE0 = 0;
    arg0->f.b0 = 1;
    s = arg0->m18;
    s->m8 = 0x3C;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
    arg0->m68 = *(u16 *)((u32)D_08022680);
    {
        u8 *p = (u8 *)&arg0->f;
        u32 v = *p;
        int t;
        if ((s32)(v << 0x1C) < 0) {
            t = -9;
            t &= v;
        } else {
            t = 8;
            t |= v;
        }
        *p = t;
    }
    obj->f.b4 = 1;
    obj->m6C = *(u16 *)((u32)D_08022682);
    arg0->m20 = objSetTimedStateCallbacks;
}
