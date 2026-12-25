#include "common.h"

typedef struct { u8 used; u8 pad[3]; u8 value; } __attribute__((packed)) Slot;
typedef struct { u8 pad0[2]; u8 count; u8 pad1[9]; Slot slots[1]; } Table;
typedef struct { u8 pad0[0x15]; u8 zone; } Sub;
typedef struct { u8 pad0[0x18]; Sub *m18; u8 pad1[0x40]; s32 m5C; s32 m60; s32 m64; } Obj;

extern u8 gRecordPool[];
extern u16 stageHeightMap;
extern u16 stageHeightMap2;
extern u16 stageHeightMap3;
extern u8 stageFloorBase;

Table *spriteGetFrameData(void *, void *);
s32 romEntryLookup(u16);
s32 heightMapProbe(s32, s32, s32, s32, s32);

static inline Slot *findIdleSlot(Table *t)
{
    u8 i;
    u8 *p;
    u8 n;
    n = t->count;
    if (n == 0)
        return NULL;
    p = (u8 *)t + 0xC;
    i = 0;
    do {
        if (*p == 0)
            return (Slot *)p;
        i++;
        p += 5;
    } while (i < n);
    return NULL;
}

/**
 * Sets the object's zone code (Sub.zone) from three probe tests made at its
 * position, with the height taken from the first idle slot of the table
 * spriteGetFrameData returns. Each test that passes moves the zone up or down from
 * the base value in stageFloorBase.
 */
void updateObjZone(Obj *self)
{
    s32 probeY;
    Sub *sub = self->m18;
    Table *table = spriteGetFrameData(gRecordPool, sub);

    probeY = self->m60 + ((findIdleSlot(table)->value - 1) << 8);
    if (heightMapProbe(romEntryLookup(stageHeightMap), self->m5C, self->m60, self->m64, probeY))
        self->m18->zone = stageFloorBase + 1;
    else if (stageHeightMap2 && heightMapProbe(romEntryLookup(stageHeightMap2), self->m5C, self->m60, self->m64, probeY))
        self->m18->zone = stageFloorBase;
    else if (stageHeightMap3 && !heightMapProbe(romEntryLookup(stageHeightMap3), self->m5C, self->m60, self->m64, probeY))
        self->m18->zone = stageFloorBase - 2;
    else
        self->m18->zone = stageFloorBase - 1;
}
