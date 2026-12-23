void sub_0801D068(void);
void sub_0801DD80(s32);
void sub_0801DFDE(u8 *);
void sub_0801E0EA(s32);
extern u8 D_03003854;

/**
 * Releases the lists held by a sprite table, called from stageTeardown on gSpriteTable. It clears the
 * global at 0x03003854, frees the lists at table entries 8 and 9 through sub_0801DD80 and
 * sub_0801E0EA, and finishes with sub_0801D068 for the sprite slots.
 */
void spriteTableRelease(s32 *table) {
    D_03003854 = 0;
    sub_0801DFDE(&D_03003854);
    sub_0801DD80(table[8]);
    sub_0801E0EA(table[9]);
    sub_0801D068();
}
