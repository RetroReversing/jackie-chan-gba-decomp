#include "common.h"

extern u8 D_03000BF0[];

typedef struct
{
    u8 pad0[0x3];
    u8 m3[16];
} View_D_03000BF0;
u8 sub_08009B20(u8 arg0) {
    return ((View_D_03000BF0 *) D_03000BF0)->m3[arg0];
}
