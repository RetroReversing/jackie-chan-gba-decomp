#include "common.h"

extern u8 creatureVariantTable[4][12];
extern u16 wanderRange[];
extern u16 D_030053A0[];

/**
 * Fills the creature setup tables at startup: the wander range pairs and the per-variant values
 * that creatureInit reads for each of the four creature variants.
 */
void initActorTables(void) {
    wanderRange[0] = 0x100;
    wanderRange[1] = 0x1FF;
    wanderRange[2] = 0x100;
    wanderRange[3] = 0x1FF;
    D_030053A0[0] = 0x200;
    D_030053A0[1] = 0x2FF;
    D_030053A0[2] = 0x200;
    D_030053A0[3] = 0x2FF;
    creatureVariantTable[0][0] = 0x61;
    creatureVariantTable[1][0] = 0x60;
    creatureVariantTable[2][0] = 0x62;
    creatureVariantTable[3][0] = 0x63;
    creatureVariantTable[0][1] = 0xF;
    creatureVariantTable[1][1] = 0x14;
    creatureVariantTable[2][1] = 0x19;
    creatureVariantTable[3][1] = 0x1E;
    creatureVariantTable[0][2] = 0x14;
    creatureVariantTable[1][2] = 0x19;
    creatureVariantTable[2][2] = 0x1E;
    creatureVariantTable[3][2] = 0x23;
    creatureVariantTable[0][3] = 0x19;
    creatureVariantTable[1][3] = 0x1E;
    creatureVariantTable[2][3] = 0x23;
    creatureVariantTable[3][3] = 0x28;
    creatureVariantTable[0][4] = 0x2;
    creatureVariantTable[1][4] = 0x2;
    creatureVariantTable[2][4] = 0x4;
    creatureVariantTable[3][4] = 0x4;
    creatureVariantTable[0][5] = 0x4;
    creatureVariantTable[1][5] = 0x4;
    creatureVariantTable[2][5] = 0x6;
    creatureVariantTable[3][5] = 0x8;
    creatureVariantTable[0][6] = 0x6;
    creatureVariantTable[1][6] = 0x6;
    creatureVariantTable[2][6] = 0x8;
    creatureVariantTable[3][6] = 0xC;
    creatureVariantTable[0][7] = 0x14;
    creatureVariantTable[1][7] = 0x14;
    creatureVariantTable[2][7] = 0x14;
    creatureVariantTable[3][7] = 0x1E;
    creatureVariantTable[0][8] = 0x1E;
    creatureVariantTable[1][8] = 0x28;
    creatureVariantTable[2][8] = 0x1E;
    creatureVariantTable[3][8] = 0x32;
    creatureVariantTable[0][9] = 0x28;
    creatureVariantTable[1][9] = 0x3C;
    creatureVariantTable[2][9] = 0x28;
    creatureVariantTable[3][9] = 0x46;
    creatureVariantTable[0][10] = 0x13;
    creatureVariantTable[1][10] = 0x1C;
    creatureVariantTable[2][10] = 0x21;
    creatureVariantTable[3][10] = 0x3;
}
