#include "common.h"

/**
 * Arms the shared counter like counterStart does, but with its first word at 0 instead of -1. Nothing calls
 * it.
 */
void counterStartFromZero(s8 kind, s32 callback) {
    *(s32 *)0x03002C58 = 0;
    *(s8 *)0x03002C54 = kind;
    *(s32 *)0x03002C5C = callback;
}
