#include "common.h"

/**
 * Copies size bytes from src to dest, moving 16 bytes at a time when both pointers are word aligned,
 * then byte by byte for the rest. Returns dest, like the C library memcpy.
 */
void *memcpy(void *dest, const void *src, u32 size) {
    u8 *d = (u8 *)dest;
    u8 *s = (u8 *)src;
    u32 *wordDst;

    if (size >= 16 && ((((u32)s | (u32)d) & 3) == 0)) {
        wordDst = (u32 *)d;
        while (size >= 16) {
            *wordDst++ = *((u32 *)s)++;
            *wordDst++ = *((u32 *)s)++;
            *wordDst++ = *((u32 *)s)++;
            *wordDst++ = *((u32 *)s)++;
            size -= 16;
        }
        while (size >= 4) {
            *wordDst++ = *((u32 *)s)++;
            size -= 4;
        }
        d = (u8 *)wordDst;
    }
    while (size--) {
        *d++ = *s++;
    }
    return dest;
}
