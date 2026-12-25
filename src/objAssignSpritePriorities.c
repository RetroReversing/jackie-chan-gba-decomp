#include "common.h"

extern u8 D_080229A0[];

typedef struct { u8 pad0[2]; u8 m2; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x14]; s32 m14; Spr *m18; u8 pad1C[0x68]; u16 *m84; };
typedef struct { u16 *m0; u8 pad4[4]; } Slot;
void creatureTableSort(void);
void *memcpy(void *, const void *, u32);
void *memset(void *, s32, u32);
extern u32 gRelocBase;
extern u32 D_03000000;
extern u8 gCreatureCount;
extern Slot D_03005134[];

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & 0x10000) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

/**
 * Assigns each active object a sprite priority from its slot index (slot + 2, capped at 15), then
 * sorts the priorities of the three tracked objects (kinds 0x10 and 0x11, and the object linked to the
 * first) into ascending order and writes them back. It runs once per frame from the phase loop in
 * stageRun.
 */
void objAssignSpritePriorities(void) {
    u32 pos;
    Obj *tracked[3];
    u8 prios[3];
    Obj *obj;
    Obj *linked;
    s8 i;
    u32 k;
    s32 n;
    
    u8 prio;

    memset(tracked, 0, 0xC);
    memcpy(prios, (void *)((u32)D_080229A0), 3);
    creatureTableSort();
    i = 0;
    if (i < gCreatureCount) do {
        { u16 **sl = &D_03005134[i].m0; obj = (Obj *)*sl; k = D_03000000; if (obj) { obj = (Obj *)(u32)*(u16 *)obj; obj = (Obj *)((u32)obj + k); } }
        do { do { do { do { k = (u32)obj->m18; ((Spr *)k)->m2 = i > 0xD ? 0xF : i + 2; } while (0); } while (0); } while (0); } while (0);
        if (obj->m14 == 0x10) tracked[1] = obj;
        if (obj->m14 == 0x11) tracked[2] = obj;
    i++; n = i; k = gCreatureCount; if ((u16)k & 0x10000) k = 0;
    } while (n < (s32)k);
    if (tracked[1]->m84)
        linked = (Obj *)resolve_entry(&tracked[1]->m84, &gRelocBase);
    else
        linked = 0;
    tracked[0] = linked;
    for (k = 0; k <= 2; k++) {
        if (tracked[k]) {
            prio = tracked[k]->m18->m2;
            for (pos = 2; pos > 0 && prio < prios[pos - 1]; pos--)
                prios[pos] = prios[pos - 1];
            prios[pos] = prio;
        }
    }
    for (k = 0; k <= 2; k++) {
        if (tracked[k])
            tracked[k]->m18->m2 = prios[k];
    }
}
