#include "common.h"

extern u32 gCurActorRef;
extern u32 gRelocBase;
void setEaseTarget(u8);

/**
 * Adds amount to the current actor's counter byte at offset 0x2C, capping the total at 100. It then
 * passes the new value to setEaseTarget. objOnPickup calls it when the player collects an item.
 */
void actorAddCounter(s32 amount) {
    u32 p, base;
    p = (u32)&gCurActorRef;
    base = (u32)&gRelocBase;
    p = *(u32 *)p;
    base = *(u32 *)base;
    if (p) {
        p = *(u16 *)p;
        if (p & 0x10000) base = 0;
        p += base;
    }
    do {
        base = p + 0x2C;
        amount += *(u8 *)base;
        if (amount > 100) amount = 100;
        *(u8 *)base = amount;
        setEaseTarget(*(u8 *)base);
    } while (0);
}
