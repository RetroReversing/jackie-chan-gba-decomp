#include "common.h"

typedef struct { char pad0[0x15]; u8 m15; } Sub;
typedef struct {
    char pad0[0x14];
    u32 m14;
    Sub *m18;
    char pad1C[4];
    void (*m20)(void *);
} R;
extern Sub *poolAllocRecord(s32, s32);
extern void actorUpdateAnimPhase(void *);
/**
 * Allocates the record for an object's kind in the pool at 0x03004B20. The kind in +0x14 picks the
 * allocation code: 0, 1, 2 and 4 each map to a different code, and any other value uses the code for
 * kind 0. It marks the record as active and sets the object's +0x20 callback to actorUpdateAnimPhase.
 */
void objAllocKindRecord(R *obj) {
    s32 allocCode;
    switch (obj->m14) {
    case 0:
        allocCode = 0x45;
        break;
    case 1:
        allocCode = 0x4E;
        break;
    case 2:
        allocCode = 0x22;
        break;
    case 4:
        allocCode = 0x52;
        break;
    default:
        allocCode = 0x45;
        break;
    }
    obj->m18 = poolAllocRecord(allocCode, 0x03004B20);
    obj->m18->m15 = 1;
    obj->m20 = actorUpdateAnimPhase;
}
