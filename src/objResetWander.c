#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 cf;
    u8 padD[3];
    u8 f;
} Sub_08016398;
typedef struct {
    u8 pad0[0x18];
    Sub_08016398 *m18;
    u8 pad1C[4];
    void *m20;
    u8 pad24[5];
    u8 g0 : 1, g1 : 1, g2 : 1, g3 : 5;
    u8 pad2A[2];
    u8 m2C;
    u8 pad2D[0x17];
    s32 m44;
    s32 m48;
} Obj_sub_08016398;

s32 randNext();
s32 randModulo(s32, s32);
extern void objUpdateWander(void);

/**
 * Resets an object into wander mode. It clears the flag and timers in its sub-record, sets the target
 * offset to 0x50, picks a random position in the x range 0xD0 to 0x1AF and y range 0x50 to 0xFE, and
 * installs objUpdateWander as the per-frame callback.
 */
void objResetWander(Obj_sub_08016398 *obj) {
    s32 newX;
    s32 newY;
    Sub_08016398 *sub;
    obj->m18->f &= 0xF7;
    sub = obj->m18;
    sub->m8 = 0;
    sub->m9 = 0;
    sub->mB = 0;
    sub->cf &= 0xF7;
    obj->g2 = 0;
    obj->m2C = 0x50;
    newX = randModulo(randNext(), 0xE0) + 0xD0;
    newY = randModulo(randNext(), 0xAF) + 0x50;
    obj->m44 = newX;
    obj->m48 = newY;
    obj->m20 = objUpdateWander;
}
