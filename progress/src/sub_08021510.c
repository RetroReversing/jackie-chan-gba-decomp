u32 sub_08021510(u8 *str) {
    u8 *start = str;
    u32 *word;

    if (((u32)str & 3) == 0) {
        word = (u32 *)str;
        while (!((*word - 0x01010101) & ~*word & 0x80808080)) {
            word++;
        }
        str = (u8 *)word;
    }
    while (*str) {
        str++;
    }
    return str - start;
}
