#include "common.h"

extern s32 D_03003154;
extern u8 D_03003158;
extern u8 D_03003199;
extern s32 D_03002C68[];
s32 textSpawnString(s32, s32, s32, u8 *);
void u32ToDecimalStr(u32, u8 *);

u8 debugTextPrintNumber(u8 x, u8 y, u32 value) {
    u8 buf[0x10];

    if (D_03003158 < 0x40) {
        u32ToDecimalStr(value, buf);
        D_03002C68[D_03003158] = textSpawnString(D_03003154, x, y, buf);
        D_03003158++;
    }
    return D_03003199;
}
