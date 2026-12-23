extern u16 D_08022712[];
s32 sub_080055AC(u8 *p, u8 i) {
    if ((D_08022712[i] & *(u16 *)(p + 0xE4)) == D_08022712[i])
        return -1;
    else
        return 0;
}
