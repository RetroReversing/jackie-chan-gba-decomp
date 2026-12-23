extern struct Ent {
    u8 b[3];
    u32 x;
} gSaveSnapshot[14][3];

void sub_0800F0AC(void) {
    u8 i, j;
    s32 k;

    for (i = 0; i < 14; i++) {
        for (j = 0; j < 3; j++) {
            gSaveSnapshot[i][j].x = 0;
            for (k = 0; k < 3; k++)
                gSaveSnapshot[i][j].b[k] = 0;
        }
    }
}
