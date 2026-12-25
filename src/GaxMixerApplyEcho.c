#include "common.h"

typedef struct { u8 pad0; u8 m1; u16 m2; u16 m4; } Info;
typedef struct { s32 m0; Info *info; } Obj;
typedef struct { s32 size; u32 *dest; s32 src; s32 count; s32 rate; } Args;
typedef struct { u8 pad0[0x20]; s32 m20; s32 m24; s32 m28; u8 pad2C[0x70]; u8 code9C[4]; } State;
extern State *gBankState;
void GaxMixerApplyEcho(Obj *obj, u32 *frameBuf) {
    Args args;
    s32 size = obj->info->m4 * obj->info->m1 * 2;
    s32 src = gBankState->m20;

    args = (Args){ size, frameBuf, src, gBankState->m28, gBankState->m24 };
    {
        Args *p = &args;

        asm volatile("mov r1, %0\n\tldr r0, %1\n\tmov r2, pc\n\tadd r2, #5\n\tmov lr, r2\n\tbx r1\n\tnop"
                     : : "r"(gBankState->code9C), "m"(p) : "r0", "r1", "r2");
    }
}
