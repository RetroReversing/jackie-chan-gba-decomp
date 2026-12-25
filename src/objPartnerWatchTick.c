#include "common.h"

typedef struct {
    u8 m0_a : 2;
    u8 b2 : 1;
    u8 b3 : 1;
    char pad1[0x1F];
    s32 m20;
} Obj17C80;
typedef struct {
    u8 m0;
    u8 m1;
    char pad2[0xD6];
    u8 mD8;
} Other17C80;
extern u8 D_083C52B8[];
extern u8 idleRateShift;
void actorOnHit(Other17C80 *, Obj17C80 *, u8);

/**
 * Per-frame tick for an object that watches a partner object. When the partner is in state 3 and its
 * flag bit 0 is clear, it calls actorOnHit with a value from the table at D_083C52B8. It then sets
 * the object's two flag bits and clears its +0x20 field.
 */
void objPartnerWatchTick(Obj17C80 *obj, Other17C80 *partner) {
    if (partner->m1 == 3 && (partner->mD8 << 31) == 0) {
        actorOnHit(partner, obj, D_083C52B8[idleRateShift]);
    }
    obj->b2 = 1;
    obj->m20 = 0;
    obj->b3 = 1;
}
