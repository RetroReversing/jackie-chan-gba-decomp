#include "common.h"

extern u32 bgScreenEntryCounts[];

/**
 * Adds paletteBank (shifted into bits 12-15) to every tilemap entry of background layer bgIndex,
 * recoloring the layer. The tilemap base and entry count are read from that layer's BGxCNT register,
 * so it works for any screen size. Called by creatureListScreen during screen setup.
 */
void bgAddPaletteBank(u32 bgIndex, u32 paletteBank) {
    vu16 *bgCnt = (vu16 *)(0x04000008 + bgIndex * 2);
    u16 *tilemap = (u16 *)(((*bgCnt & 0x1F00) << 3) + 0x06000000);
    u32 sizeIndex = *bgCnt >> 14;
    u32 entryCount = bgScreenEntryCounts[sizeIndex];
    u32 i;
    for (i = 0; i < entryCount; i++)
        tilemap[i] += paletteBank << 12;
}
