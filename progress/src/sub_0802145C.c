void *sub_0802145C(void *dst0, const void *src0, u32 len0) {
    u8 *dst = (u8 *)dst0;
    u8 *src = (u8 *)src0;
    u32 *aligned_dst;

    if (len0 >= 16 && ((((u32)src | (u32)dst) & 3) == 0)) {
        aligned_dst = (u32 *)dst;
        while (len0 >= 16) {
            *aligned_dst++ = *((u32 *)src)++;
            *aligned_dst++ = *((u32 *)src)++;
            *aligned_dst++ = *((u32 *)src)++;
            *aligned_dst++ = *((u32 *)src)++;
            len0 -= 16;
        }
        while (len0 >= 4) {
            *aligned_dst++ = *((u32 *)src)++;
            len0 -= 4;
        }
        dst = (u8 *)aligned_dst;
    }
    while (len0--) {
        *dst++ = *src++;
    }
    return dst0;
}
