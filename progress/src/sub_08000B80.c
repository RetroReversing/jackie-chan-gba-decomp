struct Voice {
    u8 pad0[4];
    u8 negX : 1;
    u8 negY : 1;
    u8 b5;
    s16 x;
    u8 pad8;
    u8 b9;
    s16 y;
};
extern struct Voice gSpriteTable;

void sub_08000B80(s32 arg0, s32 arg1) {

    if (arg0 < 0) {
        gSpriteTable.negX = 1;
        arg0 = -arg0;
    } else {
        gSpriteTable.negX = 0;
    }
    gSpriteTable.b5 = 0;
    gSpriteTable.x = (arg0 + 0x7F) >> 8;
    if (arg1 < 0) {
        gSpriteTable.negY = 1;
        arg1 = -arg1;
    } else {
        gSpriteTable.negY = 0;
    }
    gSpriteTable.b9 = 0;
    gSpriteTable.y = (arg1 + 0x7F) >> 8;
}
