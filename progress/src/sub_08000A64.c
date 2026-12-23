struct S03003E30 {
    u8 pad[0xC];
    s32 table[1];
};
extern struct S03003E30 gSpriteTable;
extern s32 D_03000A30;
extern u8 D_03000A34;

s32 sub_08000A64(u8 arg0) {
    *(s32 *)0x03000A30 = gSpriteTable.table[arg0];
    *(u8 *)0x03000A34 = arg0;
    return -1;
}
