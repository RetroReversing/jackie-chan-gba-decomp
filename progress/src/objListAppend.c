extern s32 *D_03005050[];

void objListAppend(u8 *arg0) {
    s32 *list = D_03005050[arg0[0x15] - 1];
    s32 count = (*list)++;
    list++;
    list += count;
    *list = (s32)arg0;
}
