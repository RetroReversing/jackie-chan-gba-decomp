#include "common.h"

/**
 * Returns the length of the NUL-terminated string s, not counting the terminator. When s is 4-byte
 * aligned it skips whole words that contain no zero byte before checking single bytes, which is faster
 * on the GBA. Used by textSpawnString and other string code.
 */
u32 strlen(u8 *s) {
    u8 *start = s;
    u32 *wordPtr;

    if (((u32)s & 3) == 0) {
        wordPtr = (u32 *)s;
        while (!((*wordPtr - 0x01010101) & ~*wordPtr & 0x80808080)) {
            wordPtr++;
        }
        s = (u8 *)wordPtr;
    }
    while (*s) {
        s++;
    }
    return s - start;
}
