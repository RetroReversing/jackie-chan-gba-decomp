#include "common.h"

typedef struct { s32 m0; s32 key; } CreatureEntry;
typedef struct { u8 pad[0x10]; s32 key; } Actor;
extern u8 gCreatureCount;
extern CreatureEntry gCreatureTable[];
extern s32 gLevelGrid;
extern void sub_080095F0(Actor *);
extern void sub_0800A4AC(Actor *, s32);

/**
 * Removes an actor's entry from gCreatureTable. It finds the entry with the actor's key, shifts the
 * entries after it down by one, and decrements gCreatureCount. Then it finishes the actor's removal
 * through the two follow-up routines. Called by objRemoveFromTable.
 */
void relocTableRemoveEntry(Actor *arg0) {
    s32 key = arg0->key;
    u8 i;
    for (i = 0; i < gCreatureCount; i++) {
        if (gCreatureTable[i].key == key) break;
    }
    for (; i < gCreatureCount; i++) {
        gCreatureTable[i] = gCreatureTable[i + 1];
    }
    gCreatureCount--;
    sub_080095F0(arg0);
    sub_0800A4AC(arg0, gLevelGrid);
}
