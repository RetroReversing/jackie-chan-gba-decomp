#include "common.h"

typedef struct {
    char pad0[0x8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
} Sub19E24;
typedef struct {
    char pad0[0x18];
    Sub19E24 *sub;
    char pad1C[0x4];
    void (*cb20)(void *);
    char pad24[0x5];
    u8 m29;
    u8 m2A;
    u8 m2B;
    char pad2C[0x10];
    void (*cb3C)(void *);
} Obj19E24;
void objTryHitTarget(void *);
void objCooldownTick(void *);
void actorSetFacingFromTarget(void *);

/**
 * Starts an object's cooldown state. It sets the flag bit 0x04 at offset 0x29, installs the state
 * callback objCooldownTick, sets the sub-record's counters, and sets the byte at offset 0x2B to 8
 * before running actorSetFacingFromTarget once. Called from actorAttackTick.
 */
void objBeginCooldown(Obj19E24 *obj) {
    Sub19E24 *subRec;

    { u8 *p = &obj->m29; *p |= 4; }
    obj->cb3C = objTryHitTarget;
    subRec = obj->sub;
    { u8 k = 5; subRec->m8 = k; }
    subRec->m9 = 0;
    subRec->mB = 0;
    subRec->mC &= 0xF7;
    obj->cb20 = objCooldownTick;
    obj->m2B = 8;
    actorSetFacingFromTarget(obj);
}
