#include "common.h"

struct Obj { u8 pad0[0x14]; u8 m14; u8 pad15[7]; u16 m1C; };
struct G { u8 pad0[0xC]; struct Obj *mC; struct Obj *m10; u8 pad14[4]; struct Obj *m18; };
extern u8 sDecayMode;
extern u16 sDecayX;
extern u16 sDecayY;
extern struct G gSpriteTable;

/**
 * Per-frame update for two sprite offsets. While sDecayMode is 3, each offset shrinks by 1/128 and is
 * copied to its sprite. Otherwise the second sprite follows the first unless its flag bit 2 is set.
 */
void spriteDecayUpdate(void) {
    if (sDecayMode == 3) {
        u32 stepX = sDecayX >> 7;
        u32 stepY = sDecayY >> 7;
        sDecayX -= stepX;
        sDecayY -= stepY;
        gSpriteTable.mC->m1C = sDecayX;
        gSpriteTable.m18->m1C = sDecayY;
    }
    if (gSpriteTable.m10->m14 & 2) {
        gSpriteTable.m18->m1C = sDecayY;
    } else {
        gSpriteTable.m18->m1C = sDecayY + gSpriteTable.m10->m1C;
    }
}
