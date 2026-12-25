#include "common.h"

extern s32 D_03003154;
extern u8 D_03003158;

void debugTextBegin(s32 arg0) {
    D_03003154 = arg0;
    D_03003158 = 0;
}
