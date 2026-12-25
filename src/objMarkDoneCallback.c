#include "common.h"

/**
 * Marks an object as done: sets bits 0x04 and 0x08 in its flag byte at +0 and clears the word at
 * +0x20. It is installed as a callback slot, and it does the same thing as objSetDoneState.
 */
void objMarkDoneCallback(void *obj) {
    int zero = 0;
    int flags = 4 | *(u8 *)obj;
    *(s32 *)((s8 *)obj + 0x20) = zero;
    *(u8 *)obj = (u8)(flags | 8);
}
