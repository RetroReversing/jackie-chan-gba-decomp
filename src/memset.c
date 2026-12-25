#include "common.h"

/**
 * Fills n bytes starting at dst with the low byte of c, like memset, and returns dst. It writes whole
 * 32-bit words when dst is word-aligned and n is at least 4, and falls back to a byte loop for the
 * rest. Used for clearing RAM blocks such as the script cursor block.
 */
void *memset(void *dst, int c, u32 n) {
    u8 *s = (u8 *)dst;
    int i;
    u32 buffer;
    u32 *aligned_addr;

    if (n >= 4 && ((u32)dst & 3) == 0) {
        aligned_addr = (u32 *)dst;
        c &= 0xFF;
        buffer = (c << 8) | c;
        buffer |= buffer << 16;
        while (n >= 16) {
            *aligned_addr++ = buffer;
            *aligned_addr++ = buffer;
            *aligned_addr++ = buffer;
            *aligned_addr++ = buffer;
            n -= 16;
        }
        while (n >= 4) {
            *aligned_addr++ = buffer;
            n -= 4;
        }
        s = (u8 *)aligned_addr;
    }
    while (n-- > 0) {
        *s++ = c;
    }
    return dst;
}
