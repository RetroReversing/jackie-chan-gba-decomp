void sub_0800075C(u8 * dst_in, u8 * src_in) {
    u8 * dst;
    u8 * dst_entry;
    u8 * src;
    u8 c;
    dst_entry = dst_in;
    src = src_in;
    do {
        c = *src;
        *dst = c;
        dst++;
        src++;
    } while (c != 0);
}
