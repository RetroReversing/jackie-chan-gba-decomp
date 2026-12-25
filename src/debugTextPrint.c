#include "common.h"

extern s32 D_03003154;
extern u8 D_03003158;
extern u8 D_03003199;
extern s32 D_03002C68[];
s32 textSpawnString(s32, s32, s32, s32);

u8 debugTextPrint(u8 x, u8 y, s32 text) {
    if (D_03003158 < 0x40) {
        D_03002C68[D_03003158] = textSpawnString(D_03003154, x, y, text);
        D_03003158++;
    }
    return D_03003199;
}
