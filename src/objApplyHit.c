#include "common.h"

typedef struct { u8 pad[0x2C]; u8 hp; } Obj;
extern u32 D_03004FC0;
void setEaseTarget(u8);
#define MIN(a, b) ((a) > (b) ? (b) : (a))

/**
 * Applies a hit of damage to the object's hp, returning the new hp. While D_03004FC0 is zero, the hit
 * is capped so that it stops at the next 0x21-point mark (0x42, then 0x21, then 0), and the result is
 * pushed to the ease target through setEaseTarget. When D_03004FC0 is nonzero, nothing changes and the
 * current hp is returned.
 */
u8 objApplyHit(Obj *obj, u8 damage) {
    if (D_03004FC0 == 0) {
        if (obj->hp > 0x42) {
            damage = MIN(damage, obj->hp - 0x42);
        } else if (obj->hp > 0x21) {
            damage = MIN(damage, obj->hp - 0x21);
        } else {
            damage = MIN(damage, obj->hp);
        }
        obj->hp -= damage;
        setEaseTarget(obj->hp);
    }
    return obj->hp;
}
