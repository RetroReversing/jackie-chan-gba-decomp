#include "common.h"

extern u8 D_083C46B8[];

typedef struct NameRec { u8 *name; u32 a; u32 b; } NameRec;
void *romEntryLookup(s32);

/**
 * Fills out with one byte per level name: the index of the last gEntityKinds entry whose name matches
 * that string, or 0xFF if none does. levelLoad calls it so placed objects can find their entity kind.
 */
void levelMapNamesToKinds(u8 *out) {
    u8 *entry = romEntryLookup(0x1B);
    u16 *nameOffsets = (u16 *)(entry + *(s32 *)(entry + 8));
    s32 i;

    for (i = 0; nameOffsets[i] != 0; i++) {
        u8 *text = (u8 *)nameOffsets + nameOffsets[i];
        int found = 0xFF;
        u32 kind;

        for (kind = 0; kind < 0x9B; kind++) {
            u8 *kindName = ((NameRec *)((u32)D_083C46B8))[kind].name;
            u32 c;

            for (c = 0; text[c] != 0 || kindName[c] != 0; c++) {
                if (text[c] > kindName[c])
                    goto next;
                if (text[c] < kindName[c])
                    goto next;
            }
            found = (u8)kind;
        next:;
        }
        out[i] = found;
    }
}
