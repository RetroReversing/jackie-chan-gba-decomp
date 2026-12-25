#include "common.h"

extern u8 D_03003198;

void debugTextSetMode(s32 arg0) {
    D_03003198 = arg0;
}
