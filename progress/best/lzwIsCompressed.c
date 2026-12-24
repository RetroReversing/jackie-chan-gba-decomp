s32 lzwIsCompressed(s32 *arg0) {
    s32 ret;
    if (*arg0 != 0x2E575A4C) {
        ret = 0;
    } else {
        ret = 1;
    }
    return ret;
}
