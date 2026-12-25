#include "common.h"

typedef struct { u8 pad0; u8 m1; u16 m2; u16 m4; } Info;
typedef struct { s32 rate; u32 *dest; s32 size; s32 step; } Args;
struct Obj;
typedef struct { u8 pad0[8]; u8 (*m8)(struct Obj *, s32, s32); s32 mC; } Head;
typedef struct Obj { Head *head; Info *info; u8 pad8[4]; s32 mC; s32 m10; s32 m14; } Obj;
typedef struct { u8 pad0[0x48]; u8 code48[4]; } State;
extern State *gBankState;

void GaxMixFrame(Obj *obj, u32 *frameBuf) {
    Args args;
    s32 n;
    s32 step;
    s32 rate;
    s32 size;

    n = obj->head->mC + obj->m14;
    step = n == 1 ? 0x400 : (n + 8) << 6;
    rate = obj->m10;
    size = obj->info->m4 * obj->info->m1;
    args.rate = rate;
    args.dest = frameBuf;
    args.size = size;
    args.step = step;
    if (obj->head->m8(obj, rate, obj->mC++)) {
        Args *p = &args;

        asm volatile("mov r1, %0\n\tldr r0, %1\n\tmov r2, pc\n\tadd r2, #5\n\tmov lr, r2\n\tbx r1\n\tnop"
                     : : "r"(gBankState->code48), "m"(p) : "r0", "r1", "r2");
    } else {
        while (size > 0) {
            *frameBuf++ = 0;
            size -= 4;
        }
    }
}
