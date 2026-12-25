#include "common.h"

s32 randNext(void);
s32 randModulo(s32, s32);
extern void actorLinkedAnimGate(void);

typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
} Obj;

typedef struct {
    u8 pad0[0x18];
    Obj *m18;
    u8 pad1C[4];
    void (*m20)(void);
    u8 pad24[0x20];
    s32 m44;
    s32 m48;
} Arg;

typedef struct { u16 m0; u16 m2; u16 m4; u16 m6; } Range;

/*
 * Spawns an object at a random point inside the spawn rectangle at
 * 0x030053A8 (x range in m0..m2, y range in m4..m6). It sets the object's
 * state to 0xF, stores the position in arg->m44 and arg->m48, and sets the
 * step callback to actorLinkedAnimGate.
 */
void objSpawnInRange(Arg *spawn)
{
    Obj *obj;
    s32 posX, posY;
    u32 lo, hi;

    spawn->m18->mC |= 0x40;
    obj = spawn->m18;
    obj->m8 = 0xF;
    obj->m9 = 0;
    obj->mB = 0;
    obj->mC &= 0xF7;
    lo = ((Range *)0x030053A8)->m0;
    hi = ((Range *)0x030053A8)->m2;
    if (lo < hi) { s32 d = hi - lo; posX = randModulo(randNext(), d) + lo; }
    else if (hi < lo) { s32 d = lo - hi; posX = randModulo(randNext(), d) + hi; }
    else { posX = lo; }
    lo = ((Range *)0x030053A8)->m4;
    hi = ((Range *)0x030053A8)->m6;
    if (lo < hi) { s32 d = hi - lo; posY = randModulo(randNext(), d) + lo; }
    else if (hi < lo) { s32 d = lo - hi; posY = randModulo(randNext(), d) + hi; }
    else { posY = lo; }
    spawn->m44 = posX;
    spawn->m48 = posY;
    spawn->m20 = actorLinkedAnimGate;
}
